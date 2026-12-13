// 功能：通过表中偏移 0xfec 处的函数指针转发调用。
// 名称：_rtw_read16
// 地址：0x224ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_read16(int param_1)

{
  (**(code **)(param_1 + 0xfec))(param_1 + 0xfe0);
  return;
}
