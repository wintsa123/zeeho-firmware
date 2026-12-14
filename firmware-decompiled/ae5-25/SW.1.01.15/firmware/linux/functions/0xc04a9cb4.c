// 功能：目录 lseek 实现：SEEK_SET/SEEK_CUR 合成为新偏移，负偏移返回 -EINVAL；偏移未变化直接返回；在 inode->i_dir_seq 读锁保护下，偏移小于 3 时清空目录游标链表，否则调用 scan_positives 定位到第 pos-2 个有效子项并重建游标；释放旧游标后返回合成偏移。
// 名称：dcache_dir_lseek
// 地址：0xc04a9cb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 dcache_dir_lseek(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 auStack_24 [2];

  if (param_5 != 0) {
    if (param_5 != 1) {
      return 0xffffffffffffffea;
    }
    bVar7 = CARRY4(param_3,*(uint *)(param_1 + 0x30));
    param_3 = param_3 + *(uint *)(param_1 + 0x30);
    param_4 = param_4 + *(int *)(param_1 + 0x34) + (uint)bVar7;
  }
  if (param_4 < 0) {
    return 0xffffffffffffffea;
  }
  if (*(int *)(param_1 + 0x34) == param_4 && *(uint *)(param_1 + 0x30) == param_3) {
    return CONCAT44(param_4,param_3);
  }
  iVar5 = *(int *)(param_1 + 0xc);
  *(uint *)(param_1 + 0x30) = param_3;
  *(int *)(param_1 + 0x34) = param_4;
  auStack_24[0] = 0;
  iVar4 = *(int *)(param_1 + 0x78);
  down_read(*(int *)(iVar5 + 0x28) + 100);
  uVar6 = *(uint *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x34) < (int)(uint)(uVar6 < 3)) {
    piVar2 = *(int **)(iVar4 + 0x74);
    iVar1 = *(int *)(iVar4 + 0x70);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(iVar4 + 0x70) = iVar4 + 0x70;
    *(int *)(iVar4 + 0x74) = iVar4 + 0x70;
  }
  else {
    piVar2 = (int *)scan_positives(iVar4,iVar5 + 0x78,uVar6 - 2,
                                   *(int *)(param_1 + 0x34) + -1 + (uint)(1 < uVar6),auStack_24);
    piVar3 = *(int **)(iVar4 + 0x74);
    iVar1 = *(int *)(iVar4 + 0x70);
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    iVar1 = *piVar2;
    *(int *)(iVar1 + 4) = iVar4 + 0x70;
    *(int *)(iVar4 + 0x70) = iVar1;
    *(int **)(iVar4 + 0x74) = piVar2;
    *piVar2 = iVar4 + 0x70;
  }
  dput(auStack_24[0]);
  up_read(*(int *)(iVar5 + 0x28) + 100);
  return CONCAT44(param_4,param_3);
}
