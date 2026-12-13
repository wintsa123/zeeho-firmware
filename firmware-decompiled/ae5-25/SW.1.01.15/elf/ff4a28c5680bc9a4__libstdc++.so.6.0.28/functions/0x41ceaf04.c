// 功能：功能未能确认。
// 名称：_M_setstate
// 地址：0x41ceaf04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::_M_setstate(std::_Ios_Iostate) */

void __thiscall std::wios::_M_setstate(wios *this,uint param_2)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | param_2;
  if ((param_2 & *(uint *)(this + 0x10)) != 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_rethrow();
  }
  return;
}
