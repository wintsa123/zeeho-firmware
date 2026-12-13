// 功能：功能未能确认；可见返回表达式 iVar2 != 0。
// 名称：_M_is_basic
// 地址：0x22e548
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_ScannerBase::_M_is_basic() const */

bool __thiscall std::__detail::_ScannerBase::_M_is_basic(_ScannerBase *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(this + 0x80);
  uVar1 = regex_constants::operator|(0x20,0x100);
  iVar2 = regex_constants::operator&(uVar3,uVar1);
  return iVar2 != 0;
}
