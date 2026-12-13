// 功能：返回表达式 (*(byte *)(param_1 + 0x24) & 3) >> 1 的值。
// 名称：FUN_42026014
// 地址：0x42026014
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_42026014(int param_1)

{
  return (*(byte *)(param_1 + 0x24) & 3) >> 1;
}
