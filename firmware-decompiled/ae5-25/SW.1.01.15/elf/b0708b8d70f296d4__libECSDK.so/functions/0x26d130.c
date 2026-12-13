// 功能：构造 wofstream 对象。
// 名称：wofstream
// 地址：0x26d130
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wofstream::wofstream(std::wofstream&&) */

wofstream * __thiscall std::wofstream::wofstream(wofstream *this,wofstream *param_1)

{
  wofstream wVar1;
  undefined4 uVar2;
  int iVar3;
  ios_base *piVar4;
  ios_base *this_00;
  undefined4 uVar5;

  this_00 = (ios_base *)(this + 0x90);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  this[0x108] = (wofstream)0x0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined **)this = &DAT_00327ca8;
  iVar3 = *(int *)param_1;
  *(undefined **)(this + 0x90) = &DAT_00327cbc;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar3 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0xfc));
  uVar5 = *(undefined4 *)(piVar4 + 0x70);
  uVar2 = *(undefined4 *)(piVar4 + 0x74);
  wVar1 = *(wofstream *)(piVar4 + 0x78);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x104) = uVar2;
  *(undefined4 *)(this + 0x100) = uVar5;
  this[0x108] = wVar1;
  *(undefined4 *)this = 0x327ce0;
  *(undefined4 *)(this + 0x90) = 0x327cf4;
  wfilebuf::wfilebuf((wfilebuf *)(this + 4),(wfilebuf *)(param_1 + 4));
  *(wfilebuf **)(this + 0x10c) = (wfilebuf *)(this + 4);
  return this;
}
