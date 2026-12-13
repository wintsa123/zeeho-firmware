// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_range_unique 的调用。
// 名称：_M_insert_range_unique<std::__cxx11::string_const*>
// 地址：0x165d48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::_M_insert_range_unique<std::__cxx11::string_const*>
          (_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
           *this,string *param_1,string *param_2)

{
  _M_insert_range_unique<std::__cxx11::string_const*>(this,param_1,param_2);
  return;
}
