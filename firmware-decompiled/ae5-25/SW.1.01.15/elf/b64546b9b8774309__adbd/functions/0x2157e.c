// 功能：返回表达式 *(undefined4 *)(*param_1 + 0x10) 的值。
// 名称：FUN_0002157e
// 地址：0x2157e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002157e(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x10);
}
