// 功能：功能未能确认。
// 名称：unsetf
// 地址：0x3a4198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::ios_base::unsetf(std::_Ios_Fmtflags) */

void __thiscall std::ios_base::unsetf(ios_base *this,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = operator~(param_2);
  operator&=(this + 0xc,uVar1);
  return;
}
