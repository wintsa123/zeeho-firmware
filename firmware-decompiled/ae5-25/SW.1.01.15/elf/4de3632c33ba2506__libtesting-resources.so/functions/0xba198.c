// 功能：构造 FilePath 对象。
// 名称：FilePath
// 地址：0xba198
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::FilePath(std::__cxx11::string const&) */

FilePath * __thiscall testing::internal::FilePath::FilePath(FilePath *this,string *param_1)

{
  std::__cxx11::string::string((string *)this,param_1);
  Normalize(this);
  return this;
}
