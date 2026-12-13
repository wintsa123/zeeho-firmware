// 功能：通过表中偏移 0x105c 处的函数指针转发调用。
// 名称：_rtw_write_mem
// 地址：0x22302
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_write_mem(int param_1)

{
  (**(code **)(param_1 + 0x105c))(param_1 + 0x1028);
  return;
}
