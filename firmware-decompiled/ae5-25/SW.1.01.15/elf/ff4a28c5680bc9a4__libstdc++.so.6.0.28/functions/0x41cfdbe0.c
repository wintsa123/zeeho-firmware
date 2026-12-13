// 功能：析构 wostream 对象。
// 名称：~wostream
// 地址：0x41cfdbe0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wostream::~wostream() */

wostream * __thiscall std::wostream::~wostream(wostream *this)

{
  wostream *pwVar1;

  pwVar1 = this + *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = 0x41d66518;
  *(undefined ***)(pwVar1 + 4) = &PTR__wios_41d65d90;
  ios_base::~ios_base((ios_base *)(pwVar1 + 4));
  operator_delete(pwVar1);
  return pwVar1;
}
