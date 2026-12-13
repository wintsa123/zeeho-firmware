// 功能：返回表达式 (*(byte *)(param_1 + 0x78) & 0x3f) >> 5 的值。
// 名称：FUN_42017cf0
// 地址：0x42017cf0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_42017cf0(int param_1)

{
  return (*(byte *)(param_1 + 0x78) & 0x3f) >> 5;
}
