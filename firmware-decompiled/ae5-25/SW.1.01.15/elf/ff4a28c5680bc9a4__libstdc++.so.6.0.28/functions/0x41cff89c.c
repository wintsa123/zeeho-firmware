// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x41cff89c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::wostream(std::wostream&&) */

wostream * __thiscall std::wostream::wostream(wostream *this,wostream *param_1)

{
  wostream wVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  ios_base *piVar5;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 4);
  ios_base::ios_base(this_00);
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this + 0x78) = 0;
  iVar3 = *(int *)(iVar3 + -0xc);
  *(undefined4 *)(this + 0x74) = 0;
  this[0x7c] = (wostream)0x0;
  piVar5 = (ios_base *)(param_1 + iVar3);
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)this = 0x41d66518;
  *(undefined4 *)(this + 4) = 0x41d6652c;
  ios_base::_M_move(this_00,piVar5);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x70));
  uVar2 = *(undefined4 *)(piVar5 + 0x70);
  uVar4 = *(undefined4 *)(piVar5 + 0x74);
  wVar1 = *(wostream *)(piVar5 + 0x78);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = uVar2;
  *(undefined4 *)(this + 0x78) = uVar4;
  this[0x7c] = wVar1;
  *(undefined4 *)(this + 0x80) = 0;
  return this;
}
