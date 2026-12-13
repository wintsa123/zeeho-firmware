// 功能：功能未能确认；可见对 __uselocale、wctob 的调用。
// 名称：do_narrow
// 地址：0x41cc3dd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::do_narrow(wchar_t, char) const */

uint __thiscall std::ctype<wchar_t>::do_narrow(ctype<wchar_t> *this,wchar_t param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (((uint)param_1 < 0x80) && (this[0xc] != (ctype<wchar_t>)0x0)) {
    return (uint)(byte)this[param_1 + L'\r'];
  }
  uVar1 = __uselocale(*(undefined4 *)(this + 8));
  uVar2 = wctob(param_1);
  __uselocale(uVar1);
  if (uVar2 == 0xffffffff) {
    return (int)param_2;
  }
  return uVar2 & 0xff;
}
