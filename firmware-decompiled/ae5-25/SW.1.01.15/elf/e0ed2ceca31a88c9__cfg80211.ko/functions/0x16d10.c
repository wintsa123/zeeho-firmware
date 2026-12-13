// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：FUN_00016d10
// 地址：0x16d10
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_00016d10(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC10,"net/wireless/scan.c",0x4ff);
    dump_stack();
  }
  iVar1 = dev_get_by_index(&init_net,param_1);
  if (iVar1 == 0) {
    return -0x13;
  }
  if (*(int **)(iVar1 + 0x1cc) == (int *)0x0) {
    iVar2 = -0x13;
  }
  else {
    iVar2 = **(int **)(iVar1 + 0x1cc);
    if (iVar2 == 0) {
      iVar1 = func_0x00015ecc();
      return iVar1;
    }
    iVar2 = iVar2 + -0x140;
  }
  disableIRQinterrupts();
  **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + -1;
  return iVar2;
}
