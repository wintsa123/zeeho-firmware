// 功能：通过过程链接表转发对 std::_Rb_tree::equal_range 的调用。
// 名称：equal_range
// 地址：0x1bad48
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
     ::equal_range(string *param_1)

{
  equal_range(param_1);
  return;
}
