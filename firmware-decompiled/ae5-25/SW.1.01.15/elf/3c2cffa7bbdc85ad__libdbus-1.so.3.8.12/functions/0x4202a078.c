// 功能：从参数相关的表达式中提取最低位。
// 名称：FUN_4202a078
// 地址：0x4202a078
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte FUN_4202a078(int param_1)

{
  return ~*(byte *)(param_1 + 0x44) & 1;
}
