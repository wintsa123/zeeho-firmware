// 功能：按开关参数控制蓝牙芯片使能：关闭时调用底层回调并延时，开启时轮询芯片检测直到就绪。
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
