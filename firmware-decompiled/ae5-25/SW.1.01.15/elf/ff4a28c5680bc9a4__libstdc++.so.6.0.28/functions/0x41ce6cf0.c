// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x41ce6cf0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream(std::wfstream&&) */

wfstream * __thiscall std::wfstream::wfstream(wfstream *this,wfstream *param_1)

{
  wfstream wVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ios_base *piVar5;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x98);
  ios_base::ios_base(this_00);
  uVar4 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)param_1;
  this[0x110] = (wfstream)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 4) = uVar4;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined **)this = &DAT_41d65c5c;
  piVar5 = (ios_base *)(param_1 + iVar2);
  *(undefined **)(this + 0x98) = &DAT_41d65c70;
  ios_base::_M_move(this_00,piVar5);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x104));
  uVar4 = *(undefined4 *)(piVar5 + 0x70);
  uVar3 = *(undefined4 *)(piVar5 + 0x74);
  wVar1 = *(wfstream *)(piVar5 + 0x78);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this + 0x108) = uVar4;
  *(undefined4 *)(this + 0x10c) = uVar3;
  this[0x110] = wVar1;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x41d65ce8;
  *(undefined4 *)(this + 0x98) = 0x41d65d10;
  *(undefined4 *)(this + 8) = 0x41d65cfc;
  wfilebuf::wfilebuf((wfilebuf *)(this + 0xc),(wfilebuf *)(param_1 + 0xc));
  *(wfilebuf **)(this + 0x114) = (wfilebuf *)(this + 0xc);
  return this;
}
