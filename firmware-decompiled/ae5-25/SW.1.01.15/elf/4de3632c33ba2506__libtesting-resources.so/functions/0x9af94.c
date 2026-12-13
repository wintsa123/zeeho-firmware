// 功能：通过过程链接表转发对 testing::internal::FilePath::IsEmpty 的调用。
// 名称：IsEmpty
// 地址：0x9af94
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::IsEmpty(void)

{
  IsEmpty();
  return;
}
