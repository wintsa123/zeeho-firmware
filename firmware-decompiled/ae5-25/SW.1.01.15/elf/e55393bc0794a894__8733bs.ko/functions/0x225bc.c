// 功能：功能未能确认；可见对 RTW_STATUS_CODE 的调用。
// 名称：_rtw_write16_async
// 地址：0x225bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_write16_async(int param_1)

{
  (**(code **)(param_1 + 0x1008))(param_1 + 0xfe0);
  RTW_STATUS_CODE();
  return;
}
