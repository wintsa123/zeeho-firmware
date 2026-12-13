// 功能：返回表达式 *(int *)(param_1 + 0x80) != 0 的值。
// 名称：modinfo_version_exists
// 地址：0xc0452440
// 组件：Linux
// 反编译器：Ghidra 12.2

bool modinfo_version_exists(int param_1)

{
  return *(int *)(param_1 + 0x80) != 0;
}
