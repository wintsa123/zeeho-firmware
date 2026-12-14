// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_is_locked、printk、dump_stack、__local_bh_enable_ip、kfree，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027c38
// 地址：0x27c38
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00027c38(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_a0 [128];

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC5,"net/wireless/mlme.c",0x1aa);
    dump_stack();
  }
  uVar2 = (uint)(auStack_a0 + 0x80) & 0xffffe000;
  *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
  piVar4 = (int *)param_1[0x16];
  if (piVar4 != (int *)0x0 && param_1 + 0x16 != piVar4) {
    do {
      piVar3 = (int *)piVar4[1];
      iVar1 = *piVar4;
      *(int **)(iVar1 + 4) = piVar3;
      *piVar3 = iVar1;
      *piVar4 = 0x100;
      piVar4[1] = 0x200;
      __local_bh_enable_ip(0x27c74);
      if (*(code **)(*param_1 + 0x10c) != (code *)0x0) {
        (**(code **)(*param_1 + 0x10c))(param_1 + 0x50,piVar4[2],(short)piVar4[5],0);
      }
      kfree(piVar4);
      *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
      piVar4 = (int *)param_1[0x16];
    } while (piVar4 != (int *)0x0 && piVar4 != param_1 + 0x16);
  }
  __local_bh_enable_ip(0x27cba,0x200);
  return;
}
