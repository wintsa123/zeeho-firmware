// 功能：功能未能确认；可见对 reserve 的调用。
// 名称：shrink_to_fit
// 地址：0x41ccf074
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::shrink_to_fit() */

void __thiscall std::wstring::shrink_to_fit(wstring *this)

{
  if (*(uint *)(*(int *)this + -0xc) < *(uint *)(*(int *)this + -8)) {
    reserve(this,0);
    return;
  }
  return;
}
