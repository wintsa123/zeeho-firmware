// 功能：功能未能确认；可见对 RTW_STATUS_CODE 的调用。
// 名称：_rtw_write16
// 地址：0x21fb4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_write16(int param_1)

{
  (**(code **)(param_1 + 0x1040))(param_1 + 0x1028);
  RTW_STATUS_CODE();
  return;
}
