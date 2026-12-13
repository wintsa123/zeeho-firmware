// 功能：功能未能确认；可见对 clear 的调用。
// 名称：exceptions
// 地址：0x23a5c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wios::exceptions(std::_Ios_Iostate) */

void __thiscall std::wios::exceptions(wios *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x10) = param_2;
  clear(this,*(undefined4 *)(this + 0x14));
  return;
}
