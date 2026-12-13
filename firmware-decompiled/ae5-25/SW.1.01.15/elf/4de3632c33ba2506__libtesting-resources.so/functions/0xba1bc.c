// 功能：FilePath：执行赋值操作。
// 名称：operator=
// 地址：0xba1bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::TEMPNAMEPLACEHOLDERVALUE(testing::internal::FilePath const&) */

FilePath * __thiscall testing::internal::FilePath::operator=(FilePath *this,FilePath *param_1)

{
  Set(this,param_1);
  return this;
}
