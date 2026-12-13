// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：uchardet_data_end
// 地址：0x16c9c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void uchardet_data_end(int *param_1)

{
  (**(code **)(*param_1 + 0xc))(param_1);
  return;
}
