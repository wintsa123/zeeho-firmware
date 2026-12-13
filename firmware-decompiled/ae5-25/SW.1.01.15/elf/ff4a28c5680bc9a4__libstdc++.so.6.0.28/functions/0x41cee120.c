// 功能：构造 wistream 对象。
// 名称：wistream
// 地址：0x41cee120
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistream::wistream(std::wstreambuf*) */

wistream * __thiscall std::wistream::wistream(wistream *this,wstreambuf *param_1)

{
  int iVar1;
  wstreambuf *in_r2;
  int iVar2;
  undefined4 uVar3;

  iVar1 = *(int *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(undefined4 *)(this + iVar2) = uVar3;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),in_r2);
  return this;
}
