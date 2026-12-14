// 功能：实现 _M_is_awk：检查条件或比较数据并返回判断结果；调用 std::__detail::_ScannerBase::_M_is_awk，返回处理结果。
// 名称：_M_is_awk
// 地址：0x22e57e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_ScannerBase::_M_is_awk() const */

bool __thiscall std::__detail::_ScannerBase::_M_is_awk(_ScannerBase *this)

{
  int iVar1;

  iVar1 = regex_constants::operator&(*(undefined4 *)(this + 0x80),0x80);
  return iVar1 != 0;
}
