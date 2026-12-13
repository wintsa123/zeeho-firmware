// 功能：功能未能确认；可见对 internal::String::ShowWideCString_abi_cxx11_、string 的调用。
// 名称：operator<<
// 地址：0xa8230
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message::TEMPNAMEPLACEHOLDERVALUE(wchar_t const*) */

Message * __thiscall testing::Message::operator<<(Message *this,wchar_t *param_1)

{
  Message *pMVar1;
  String aSStack_28 [28];

  internal::String::ShowWideCString_abi_cxx11_(aSStack_28,param_1);
  pMVar1 = operator<<(this,(string *)aSStack_28);
  std::__cxx11::string::~string((string *)aSStack_28);
  return pMVar1;
}
