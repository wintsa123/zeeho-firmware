// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x41ce6ae4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream(std::wofstream&&) */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this,wofstream *param_1)

{
  wofstream wVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  ios_base *piVar5;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x90);
  ios_base::ios_base(this_00);
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this + 0x104) = 0;
  iVar3 = *(int *)(iVar3 + -0xc);
  *(undefined4 *)(this + 0x100) = 0;
  this[0x108] = (wofstream)0x0;
  piVar5 = (ios_base *)(param_1 + iVar3);
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined **)this = &DAT_41d65bd4;
  *(undefined **)(this + 0x90) = &DAT_41d65be8;
  ios_base::_M_move(this_00,piVar5);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0xfc));
  uVar2 = *(undefined4 *)(piVar5 + 0x70);
  uVar4 = *(undefined4 *)(piVar5 + 0x74);
  wVar1 = *(wofstream *)(piVar5 + 0x78);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this + 0x100) = uVar2;
  *(undefined4 *)(this + 0x104) = uVar4;
  *(undefined4 *)(this + 0x10c) = 0;
  this[0x108] = wVar1;
  *(undefined4 *)this = 0x41d65c0c;
  *(undefined4 *)(this + 0x90) = 0x41d65c20;
  wfilebuf::wfilebuf((wfilebuf *)(this + 4),(wfilebuf *)(param_1 + 4));
  *(wfilebuf **)(this + 0x10c) = (wfilebuf *)(this + 4);
  return this;
}
