// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_range_unique 的调用。
// 名称：_M_insert_range_unique<std::pair<std::__cxx11::string_const,std::__cxx11::string>const*>
// 地址：0x165bb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_insert_range_unique<std::pair<std::__cxx11::string_const,std::__cxx11::string>const*>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,pair *param_1,pair *param_2)

{
  _M_insert_range_unique<std::pair<std::__cxx11::string_const,std::__cxx11::string>const*>
            (this,param_1,param_2);
  return;
}
