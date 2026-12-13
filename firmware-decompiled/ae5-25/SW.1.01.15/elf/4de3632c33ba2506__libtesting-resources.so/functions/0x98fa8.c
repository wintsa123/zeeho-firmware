// 功能：通过过程链接表转发对 testing::internal::FilePath::RemoveTrailingPathSeparator 的调用。
// 名称：RemoveTrailingPathSeparator
// 地址：0x98fa8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::RemoveTrailingPathSeparator(void)

{
  RemoveTrailingPathSeparator();
  return;
}
