// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：_M_is_ecma
// 地址：0x22e51e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_ScannerBase::_M_is_ecma() const */

bool __thiscall std::__detail::_ScannerBase::_M_is_ecma(_ScannerBase *this)

{
  int iVar1;

  iVar1 = regex_constants::operator&(*(undefined4 *)(this + 0x80),0x10);
  return iVar1 != 0;
}
