// 功能：返回表达式 *(uint *)(param_1 + 0x30) & 8 的值。
// 名称：FUN_00019e58
// 地址：0x19e58
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00019e58(int param_1)

{
  return *(uint *)(param_1 + 0x30) & 8;
}
