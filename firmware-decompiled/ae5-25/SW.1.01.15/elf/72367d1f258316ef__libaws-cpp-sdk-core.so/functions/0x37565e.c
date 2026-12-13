// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FUN_0037565e
// 地址：0x37565e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0037565e(undefined4 param_1,uint *param_2,
            set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
            *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  string asStack_50 [24];
  allocator aaStack_38 [4];
  undefined4 local_34;
  StringUtils aSStack_30 [24];
  undefined4 local_18;
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *local_14;

  pcVar2 = (char *)param_2[1];
  uVar3 = *param_2;
  local_14 = param_3;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_50,pcVar2,uVar3,aaStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  pcVar2 = (char *)std::__cxx11::string::c_str();
  Aws::Utils::StringUtils::ToLower_abi_cxx11_(aSStack_30,pcVar2);
  local_34 = std::
             set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             ::find(local_14,(string *)aSStack_30);
  local_18 = std::
             set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             ::cend(local_14);
  uVar1 = std::operator==((_Rb_tree_const_iterator *)&local_34,(_Rb_tree_const_iterator *)&local_18)
  ;
  std::__cxx11::string::~string((string *)aSStack_30);
  std::__cxx11::string::~string(asStack_50);
  return uVar1;
}
