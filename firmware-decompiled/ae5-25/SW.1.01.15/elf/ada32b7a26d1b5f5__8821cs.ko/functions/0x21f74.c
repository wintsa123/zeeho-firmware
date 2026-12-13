// 功能：通过表中偏移 0x1034 处的函数指针转发调用。
// 名称：_rtw_read16
// 地址：0x21f74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_read16(int param_1)

{
  (**(code **)(param_1 + 0x1034))(param_1 + 0x1028);
  return;
}
