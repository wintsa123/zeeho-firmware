// 功能：返回表达式 (ulonglong)*(uint *)(param_1 + 0xc0) * 0xfffffff 的值。
// 名称：yaffs_max_file_size
// 地址：0xc04f1410
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong yaffs_max_file_size(int param_1)

{
  return (ulonglong)*(uint *)(param_1 + 0xc0) * 0xfffffff;
}
