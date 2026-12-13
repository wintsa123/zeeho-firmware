// 功能：返回表达式 (*(ushort *)(param_1 + 2) & 0x7fff) << 1 的值。
// 名称：FUN_00296730
// 地址：0x296730
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int FUN_00296730(int param_1)

{
  return (*(ushort *)(param_1 + 2) & 0x7fff) << 1;
}
