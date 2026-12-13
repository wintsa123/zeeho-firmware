// 功能：调用 isatty 并返回其结果。
// 名称：DoIsATTY
// 地址：0xb9e70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::DoIsATTY(int) */

int testing::internal::posix::DoIsATTY(int param_1)

{
  int iVar1;

  iVar1 = isatty(param_1);
  return iVar1;
}
