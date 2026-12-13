// 功能：调用 close 并返回其结果。
// 名称：Close
// 地址：0xb9fbe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::Close(int) */

int testing::internal::posix::Close(int param_1)

{
  int iVar1;

  iVar1 = close(param_1);
  return iVar1;
}
