// 功能：析构 ios_base 对象。
// 名称：~ios_base
// 地址：0x41cba5cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::~ios_base() */

ios_base * __thiscall std::ios_base::~ios_base(ios_base *this)

{
  ios_base *piVar1;

  *(undefined ***)this = &PTR__ios_base_41d64488;
  _M_call_callbacks(this,0);
  _M_dispose_callbacks(this);
  piVar1 = *(ios_base **)(this + 0x68);
  if (piVar1 != this + 0x24) {
    if (piVar1 != (ios_base *)0x0) {
      operator_delete__(piVar1);
    }
    *(undefined4 *)(this + 0x68) = 0;
  }
  locale::~locale((locale *)(this + 0x6c));
  return this;
}
