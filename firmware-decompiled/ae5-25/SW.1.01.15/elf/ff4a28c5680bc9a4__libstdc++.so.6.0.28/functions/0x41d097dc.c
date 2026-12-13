// 功能：功能未能确认；可见对 reserve 的调用。
// 名称：shrink_to_fit
// 地址：0x41d097dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::shrink_to_fit() */

void __thiscall std::__cxx11::string::shrink_to_fit(string *this)

{
  uint uVar1;

  if (*(string **)this == this + 8) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (*(uint *)(this + 4) < uVar1) {
    reserve(this,0);
    return;
  }
  return;
}
