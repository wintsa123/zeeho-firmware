// 功能：构造 wistream 对象。
// 名称：wistream
// 地址：0x266fc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::wistream() */

wistream * __thiscall std::wistream::wistream(wistream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  return this;
}
