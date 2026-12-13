// 功能：AEvent：查找 String。
// 名称：findString
// 地址：0x188a28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::findString(std::__cxx11::string const&, std::__cxx11::string&) */

undefined4 __thiscall CarbitECSDK::AEvent::findString(AEvent *this,string *param_1,string *param_2)

{
  AEvent *pAVar1;

  pAVar1 = (AEvent *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
                   *)(this + 4),param_1);
  if ((pAVar1 == this + 8) || (*(int *)(pAVar1 + 0x50) != 4)) {
    return 0;
  }
  std::__cxx11::string::_M_assign(param_2,(string *)(pAVar1 + 0x38));
  return 1;
}
