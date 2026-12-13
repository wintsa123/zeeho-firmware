// 功能：功能未能确认；可见对 GetResponseHeaders_abi_cxx11_、Aws::Utils::StringUtils::ToLower_abi_cxx11_ 的调用。
// 名称：FUN_003945b4
// 地址：0x3945b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DateTime * FUN_003945b4(DateTime *param_1,AWSError<Aws::Client::CoreErrors> *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_54;
  undefined4 local_50;
  StringUtils aSStack_4c [24];
  StringUtils aSStack_34 [24];
  undefined4 local_1c;
  undefined4 local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  local_14 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)Aws::Client::AWSError<Aws::Client::CoreErrors>::GetResponseHeaders_abi_cxx11_
                          (param_2);
  Aws::Utils::StringUtils::ToLower_abi_cxx11_(aSStack_4c,"X-Amz-Date");
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_14,(string *)aSStack_4c);
  std::__cxx11::string::~string((string *)aSStack_4c);
  Aws::Utils::StringUtils::ToLower_abi_cxx11_(aSStack_34,"date");
  local_54 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(local_14,(string *)aSStack_34);
  std::__cxx11::string::~string((string *)aSStack_34);
  local_1c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_14);
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_50,(_Rb_tree_const_iterator *)&local_1c)
  ;
  if (iVar1 == 0) {
    local_18 = std::
               map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::end(local_14);
    iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_54,
                            (_Rb_tree_const_iterator *)&local_18);
    if (iVar1 == 0) {
      Aws::Utils::DateTime::DateTime(param_1);
    }
    else {
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_54);
      uVar2 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime(param_1,uVar2,3);
    }
  }
  else {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_50);
    uVar2 = std::__cxx11::string::c_str();
    Aws::Utils::DateTime::DateTime(param_1,uVar2,3);
  }
  return param_1;
}
