// 功能：通过过程链接表转发对 std::_Rb_tree::_M_erase 的调用。
// 名称：_M_erase
// 地址：0xe2c18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
::_M_erase(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::FuncRet>>>
           *this,_Rb_tree_node *param_1)

{
  _M_erase(this,param_1);
  return;
}
