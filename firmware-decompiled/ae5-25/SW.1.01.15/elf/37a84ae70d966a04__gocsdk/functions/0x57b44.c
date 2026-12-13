// 功能：读取并返回 param_1 偏移 0xd88a 处的字段。
// 名称：FUN_00057b44
// 地址：0x57b44
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00057b44(int param_1)

{
  return (int)*(short *)(param_1 + 0xd88a);
}
