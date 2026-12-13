// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x2865c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::wostream() */

wostream * __thiscall std::wostream::wostream(wostream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = in_r1[1];
  wios::init((wios *)(this + iVar1),(wstreambuf *)0x0);
  return this;
}
