// 功能：通过过程链接表转发对 testing::internal::FilePath::FindLastPathSeparator 的调用。
// 名称：FindLastPathSeparator
// 地址：0x970f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::FindLastPathSeparator(void)

{
  FindLastPathSeparator();
  return;
}
