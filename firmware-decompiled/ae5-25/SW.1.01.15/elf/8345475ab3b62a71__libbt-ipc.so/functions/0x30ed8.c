// 功能：功能未能确认；可见对 HAL_Delay_Ms、bt_chipset_detect 的调用。
// 名称：HAL_BTCHIP_Enable
// 地址：0x30ed8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void HAL_BTCHIP_Enable(int param_1)

{
  int iVar1;

  if (theHAL._4_4_ != 0) {
    if (param_1 == 0) {
      (**(code **)(theHAL._4_4_ + 8))();
      HAL_Delay_Ms(100);
      return;
    }
    while (iVar1 = bt_chipset_detect(), iVar1 == 0) {
      sleep(1);
    }
  }
  return;
}
