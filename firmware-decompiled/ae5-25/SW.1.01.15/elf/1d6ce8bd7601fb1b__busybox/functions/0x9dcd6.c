// 功能：返回表达式 *(uint *)(param_1 + 8) & 0x100f 的值。
// 名称：FUN_0009dcd6
// 地址：0x9dcd6
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009dcd6(int param_1)

{
  return *(uint *)(param_1 + 8) & 0x100f;
}
