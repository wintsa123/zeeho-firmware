// 功能：构造 wfstream 对象。
// 名称：wfstream
// 地址：0x26d348
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfstream::wfstream(std::wfstream&&) */

wfstream * __thiscall std::wfstream::wfstream(wfstream *this,wfstream *param_1)

{
  wfstream wVar1;
  undefined4 uVar2;
  int iVar3;
  ios_base *piVar4;
  ios_base *this_00;
  undefined4 uVar5;

  this_00 = (ios_base *)(this + 0x98);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  this[0x110] = (wfstream)0x0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_00327d30;
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined **)(this + 0x98) = &DAT_00327d44;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar3 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x104));
  uVar5 = *(undefined4 *)(piVar4 + 0x70);
  uVar2 = *(undefined4 *)(piVar4 + 0x74);
  wVar1 = *(wfstream *)(piVar4 + 0x78);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x10c) = uVar2;
  this[0x110] = wVar1;
  *(undefined4 *)(this + 0x108) = uVar5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x327dbc;
  *(undefined4 *)(this + 0x98) = 0x327de4;
  *(undefined4 *)(this + 8) = 0x327dd0;
  wfilebuf::wfilebuf((wfilebuf *)(this + 0xc),(wfilebuf *)(param_1 + 0xc));
  *(wfilebuf **)(this + 0x114) = (wfilebuf *)(this + 0xc);
  return this;
}
