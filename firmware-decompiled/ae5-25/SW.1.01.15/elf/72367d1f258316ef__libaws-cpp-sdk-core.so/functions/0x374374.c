// 功能：AWSAuthEventStreamV4Signer 的 ShouldSignHeader 实现：按签名器白名单/排除规则判断指定 HTTP 头是否参与规范化签名。
// 名称：ShouldSignHeader
// 地址：0x374374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthEventStreamV4Signer::ShouldSignHeader(std::__cxx11::string const&) const */

bool __thiscall
Aws::Client::AWSAuthEventStreamV4Signer::ShouldSignHeader
          (AWSAuthEventStreamV4Signer *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_30;
  StringUtils aSStack_2c [24];
  undefined4 local_14;

  uVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cbegin
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (this + 0x15c));
  uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cend
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (this + 0x15c));
  pcVar4 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_2c,pcVar4);
  local_30 = std::
             find<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                       (uVar2,uVar3,aSStack_2c,aSStack_2c,param_1);
  local_14 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::cend
                       ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                        (this + 0x15c));
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_30,(__normal_iterator *)&local_14);
  std::__cxx11::string::~string((string *)aSStack_2c);
  return bVar1;
}
