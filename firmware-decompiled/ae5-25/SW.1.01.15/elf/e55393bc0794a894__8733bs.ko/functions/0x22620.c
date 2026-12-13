// 功能：通过表中偏移 0x1014 处的函数指针转发调用。
// 名称：_rtw_write_mem
// 地址：0x22620
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_write_mem(int param_1)

{
  (**(code **)(param_1 + 0x1014))(param_1 + 0xfe0);
  return;
}
