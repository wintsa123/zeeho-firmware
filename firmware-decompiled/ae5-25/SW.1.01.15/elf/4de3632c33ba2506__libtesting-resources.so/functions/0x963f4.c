// 功能：通过过程链接表转发对 testing::internal::FilePath::FilePath 的调用。
// 名称：FilePath
// 地址：0x963f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::FilePath::FilePath(FilePath *this,FilePath *param_1)

{
  FilePath(this,param_1);
  return;
}
