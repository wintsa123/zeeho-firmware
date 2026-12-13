// 功能：功能未能确认；可见对 Utils::StringUtils::ToLower_abi_cxx11_、find 的调用。
// 名称：HasHeader
// 地址：0x38a852
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpResponse::HasHeader(char const*) const */

undefined4 __thiscall
Aws::Http::Standard::StandardHttpResponse::HasHeader(StandardHttpResponse *this,char *param_1)

{
  undefined4 uVar1;
  undefined4 local_30;
  StringUtils aSStack_2c [24];
  undefined4 local_14 [2];

  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_2c,param_1);
  local_30 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)(this + 0x30),(string *)aSStack_2c);
  local_14[0] = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)(this + 0x30));
  uVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_30,(_Rb_tree_const_iterator *)local_14);
  std::__cxx11::string::~string((string *)aSStack_2c);
  return uVar1;
}
