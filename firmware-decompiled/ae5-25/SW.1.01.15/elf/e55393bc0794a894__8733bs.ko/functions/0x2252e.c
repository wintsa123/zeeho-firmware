// 功能：功能未能确认；可见对 RTW_STATUS_CODE 的调用。
// 名称：_rtw_write32
// 地址：0x2252e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_write32(int param_1)

{
  (**(code **)(param_1 + 0xffc))(param_1 + 0xfe0);
  RTW_STATUS_CODE();
  return;
}
