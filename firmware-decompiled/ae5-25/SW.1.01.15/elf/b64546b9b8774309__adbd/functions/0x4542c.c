// 功能：返回表达式 *(undefined4 *)(*param_1 + 0xc) 的值。
// 名称：FUN_0004542c
// 地址：0x4542c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004542c(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc);
}
