// 功能：功能未能确认；可见对 std::__cxx11::wstring::c_str、std::__cxx11::wstring::length 的调用。
// 名称：operator<<
// 地址：0xa82a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring const&) */

Message * __thiscall testing::Message::operator<<(Message *this,wstring *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::__cxx11::wstring::c_str();
  uVar2 = std::__cxx11::wstring::length();
  FUN_000a8096(uVar1,uVar2,this,uVar2,param_1);
  return this;
}
