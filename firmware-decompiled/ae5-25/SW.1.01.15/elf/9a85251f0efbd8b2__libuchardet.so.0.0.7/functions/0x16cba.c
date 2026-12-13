// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：uchardet_reset
// 地址：0x16cba
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void uchardet_reset(int *param_1)

{
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}
