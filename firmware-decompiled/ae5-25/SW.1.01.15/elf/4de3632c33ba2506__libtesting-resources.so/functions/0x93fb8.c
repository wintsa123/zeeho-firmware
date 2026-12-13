// 功能：通过过程链接表转发对 testing::internal::FilePath::DirectoryExists 的调用。
// 名称：DirectoryExists
// 地址：0x93fb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::FilePath::DirectoryExists(FilePath *this)

{
  DirectoryExists(this);
  return;
}
