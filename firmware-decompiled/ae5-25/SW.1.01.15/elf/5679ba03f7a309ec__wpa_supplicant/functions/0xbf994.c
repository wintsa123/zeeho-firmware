// 功能：功能未能确认；可见对 close 的调用。
// 名称：FUN_000bf994
// 地址：0xbf994
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000bf994(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if (0 < *(int *)(param_2 + 4)) {
    if (*(int *)(param_2 + 0x10) != 0) {
      return *(int *)(param_2 + 4);
    }
    FUN_000256e0();
    close(*(int *)(param_2 + 4));
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    iVar1 = FUN_000bf634(param_1,param_2,extraout_r2,0xffffffff,param_4);
    if (-1 < iVar1) {
      return *(int *)(param_2 + 4);
    }
  }
  return -1;
}
