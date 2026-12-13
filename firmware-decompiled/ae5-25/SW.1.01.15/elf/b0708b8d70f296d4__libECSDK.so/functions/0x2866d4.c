// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x2866d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::wostream(std::wostream&&) */

wostream * __thiscall std::wostream::wostream(wostream *this,wostream *param_1)

{
  wostream wVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  ios_base *piVar5;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 4);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  this[0x7c] = (wostream)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)this = 0x328804;
  iVar4 = *(int *)param_1;
  *(undefined4 *)(this + 4) = 0x328818;
  piVar5 = (ios_base *)(param_1 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_00,piVar5);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x70));
  uVar2 = *(undefined4 *)(piVar5 + 0x70);
  uVar3 = *(undefined4 *)(piVar5 + 0x74);
  wVar1 = *(wostream *)(piVar5 + 0x78);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = uVar2;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x78) = uVar3;
  this[0x7c] = wVar1;
  return this;
}
