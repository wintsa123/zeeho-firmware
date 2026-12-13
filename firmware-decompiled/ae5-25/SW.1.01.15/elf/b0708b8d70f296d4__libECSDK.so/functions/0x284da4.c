// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x284da4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::ostream() */

ostream * __thiscall std::ostream::ostream(ostream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = in_r1[1];
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  return this;
}
