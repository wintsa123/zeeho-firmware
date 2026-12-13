// 功能：通过过程链接表转发对 testing::internal::FilePath::ConcatPaths 的调用。
// 名称：ConcatPaths
// 地址：0x95dc4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::FilePath::ConcatPaths(FilePath *this,FilePath *param_1,FilePath *param_2)

{
  ConcatPaths(this,param_1,param_2);
  return;
}
