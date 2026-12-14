// 功能：任务退出时清理 proc pid 目录缓存：遍历 task 的 struct pid 各级 pid 命名空间（pid+0x224 开始、每级 0x10 字节，数量由 pid+4 的 level 决定），对每级 pid 编号用 snprintf("%d") 格式在父目录 dcache 中查找 /proc/<pid> 及 /proc/<pid>/task/<pid> 的 dentry，命中则 d_invalidate 并 dput。
// 名称：proc_flush_task
// 地址：0xc04c6828
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_flush_task(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char acStack_45 [13];
  undefined1 auStack_38 [4];
  int iStack_34;
  char *pcStack_30;

  iVar2 = *(int *)(param_1 + 0x224);
  uVar5 = 0;
  iVar6 = *(int *)(*(int *)(param_1 + 0x208) + 0x224);
  iVar3 = iVar2;
  do {
    iVar4 = *(int *)(iVar3 + 0x1c);
    iVar7 = *(int *)(iVar6 + 0x1c);
    puVar8 = *(undefined4 **)(*(int *)(iVar3 + 0x20) + 0x2c);
    uVar5 = uVar5 + 1;
    pcStack_30 = acStack_45;
    iStack_34 = snprintf(acStack_45,0xd,"%d",iVar4);
    iVar3 = iVar3 + 0x10;
    iVar6 = iVar6 + 0x10;
    iVar1 = d_hash_and_lookup(*puVar8,auStack_38);
    if (iVar1 != 0) {
      d_invalidate();
      dput(iVar1);
    }
    if (iVar4 != iVar7) {
      pcStack_30 = acStack_45;
      iStack_34 = snprintf(acStack_45,0xd,"%d",iVar7);
      iVar1 = d_hash_and_lookup(*puVar8,auStack_38);
      if (iVar1 != 0) {
        iStack_34 = 4;
        pcStack_30 = "task";
        iVar7 = d_hash_and_lookup(iVar1,auStack_38);
        if (iVar7 != 0) {
          pcStack_30 = acStack_45;
          iStack_34 = snprintf(acStack_45,0xd,"%d",iVar4);
          iVar4 = d_hash_and_lookup(iVar7,auStack_38);
          if (iVar4 != 0) {
            d_invalidate();
            dput(iVar4);
          }
          dput(iVar7);
        }
        dput(iVar1);
      }
    }
  } while (uVar5 <= *(uint *)(iVar2 + 4));
  return;
}
