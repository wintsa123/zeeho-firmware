// 功能：通过过程链接表转发对 testing::internal::FilePath::IsAbsolutePath 的调用。
// 名称：IsAbsolutePath
// 地址：0x9a868
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::IsAbsolutePath(void)

{
  IsAbsolutePath();
  return;
}
