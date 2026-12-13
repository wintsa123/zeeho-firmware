// 功能：功能未能确认；可见对 rtw_hal_write_rfreg 的调用。
// 名称：rtw_wx_write_rf
// 地址：0x73b78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wx_write_rf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  rtw_hal_write_rfreg(*(undefined4 *)(param_1 + 0x480),*param_4,param_4[1],0xfffff,param_4[2]);
  return 0;
}
