// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x41cff78c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::wostream() */

wostream * __thiscall std::wostream::wostream(wostream *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = in_r1[1];
  iVar1 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar1) = iVar2;
  wios::init((wios *)(this + iVar1),(wstreambuf *)0x0);
  return this;
}
