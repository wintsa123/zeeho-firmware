// 功能：调用 std::__cxx11::string::c_str 并返回其结果。
// 名称：c_str
// 地址：0xba20c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::c_str() const */

undefined4 testing::internal::FilePath::c_str(void)

{
  undefined4 uVar1;

  uVar1 = std::__cxx11::string::c_str();
  return uVar1;
}
