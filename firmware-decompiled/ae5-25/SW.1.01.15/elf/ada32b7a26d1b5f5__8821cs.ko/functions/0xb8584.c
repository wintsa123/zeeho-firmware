// 功能：功能未能确认；可见对 rtw_hal_power_off 的调用。
// 名称：rtw_halmac_deinit_hal
// 地址：0xb8584
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_halmac_deinit_hal(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x104);
  if (*(int *)(param_1 + 0xcdc) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x58))();
    if (iVar1 == 0) {
      rtw_hal_power_off(uVar2);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
