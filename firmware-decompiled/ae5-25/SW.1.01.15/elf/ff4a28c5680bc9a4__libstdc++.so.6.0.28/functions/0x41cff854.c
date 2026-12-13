// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x41cff854
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::wostream(std::wostream&&) */

wostream * __thiscall std::wostream::wostream(wostream *this,wostream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  int *in_r2;
  int iVar3;
  int iVar4;
  ios_base *piVar5;
  ios_base *this_00;
  undefined4 uVar6;

  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar3 = *(int *)(*(int *)param_1 + -0xc);
  iVar4 = *(int *)(*in_r2 + -0xc);
  *(int *)this = *(int *)param_1;
  this_00 = (ios_base *)(this + iVar3);
  piVar5 = (ios_base *)(iVar4 + (int)in_r2);
  *(undefined4 *)(this + iVar3) = uVar2;
  ios_base::_M_move(this_00,piVar5);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar6 = *(undefined4 *)(piVar5 + 0x70);
  uVar2 = *(undefined4 *)(piVar5 + 0x74);
  iVar1 = piVar5[0x78];
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar6;
  *(undefined4 *)(this_00 + 0x74) = uVar2;
  this_00[0x78] = iVar1;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  return this;
}
