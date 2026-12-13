// 功能：构造 FilePath 对象。
// 名称：FilePath
// 地址：0xba178
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::FilePath(testing::internal::FilePath const&) */

FilePath * __thiscall testing::internal::FilePath::FilePath(FilePath *this,FilePath *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  return this;
}
