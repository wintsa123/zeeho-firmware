// 功能：构造 wistream 对象。
// 名称：wistream
// 地址：0x266ebc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::wistream(std::wstreambuf*) */

wistream * __thiscall std::wistream::wistream(wistream *this,wstreambuf *param_1)

{
  wstreambuf *in_r2;
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),in_r2);
  return this;
}
