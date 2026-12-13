// 功能：通过表中偏移 0x106c 处的函数指针转发调用。
// 名称：_rtw_write_port
// 地址：0x22382
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_write_port(int param_1)

{
  (**(code **)(param_1 + 0x106c))(param_1 + 0x1028);
  return;
}
