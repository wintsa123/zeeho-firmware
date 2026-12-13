// 功能：功能未能确认；可见对 nl_cb_alloc、nl_cb_set 的调用。
// 名称：FUN_0004846c
// 地址：0x4846c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004846c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = nl_cb_alloc(0);
  *(int *)(param_1 + 0x60) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    nl_cb_set(iVar1,8,3,&LAB_00046dde_1,0,param_2);
    nl_cb_set(*(undefined4 *)(param_1 + 0x60),0,3,0x542f9,param_1);
    if (*(int *)(param_1 + 0x5c) == 0) {
      iVar1 = FUN_000483f8(*(undefined4 *)(param_1 + 0x60),"connect");
      *(int *)(param_1 + 0x5c) = iVar1;
      uVar2 = 0;
      if (iVar1 != 0) {
        FUN_00047b44(param_1 + 0x5c,&LAB_00047010_1,*(undefined4 *)(param_1 + 0x60),1);
        uVar2 = 0;
      }
    }
    else {
      FUN_000337a0(2,"nl80211: Connect handle already created (nl_connect=%p)",
                   *(int *)(param_1 + 0x5c));
      uVar2 = 0;
    }
  }
  return uVar2;
}
