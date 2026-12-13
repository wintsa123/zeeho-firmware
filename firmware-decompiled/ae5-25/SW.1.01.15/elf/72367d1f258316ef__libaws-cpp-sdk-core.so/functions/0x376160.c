// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Utils::StringUtils::ToLower_abi_cxx11_ 的调用。
// 名称：ShouldSignHeader
// 地址：0x376160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::ShouldSignHeader(std::__cxx11::string const&) const */

undefined4 Aws::Client::AWSAuthV4Signer::ShouldSignHeader(string *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 local_30;
  StringUtils aSStack_2c [24];
  undefined4 local_14 [2];

  pcVar1 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_2c,pcVar1);
  local_30 = std::
             set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             ::find((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                     *)(param_1 + 0x58),(string *)aSStack_2c);
  local_14[0] = std::
                set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                ::cend((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                        *)(param_1 + 0x58));
  uVar2 = std::operator==((_Rb_tree_const_iterator *)&local_30,(_Rb_tree_const_iterator *)local_14);
  std::__cxx11::string::~string((string *)aSStack_2c);
  return uVar2;
}
