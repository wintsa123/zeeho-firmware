// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x29b818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream(std::wiostream&&) */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this,wiostream *param_1)

{
  wiostream wVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;
  undefined4 uVar5;

  this_00 = (ios_base *)(this + 0xc);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x84] = (wiostream)0x0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_00328e3c;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined **)(this + 0xc) = &DAT_00328e50;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar2 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x78));
  uVar5 = *(undefined4 *)(piVar4 + 0x70);
  uVar3 = *(undefined4 *)(piVar4 + 0x74);
  wVar1 = *(wiostream *)(piVar4 + 0x78);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x80) = uVar3;
  this[0x84] = wVar1;
  *(undefined4 *)(this + 0x7c) = uVar5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x328e80;
  *(undefined4 *)(this + 8) = 0x328e94;
  *(undefined4 *)(this + 0xc) = 0x328ea8;
  return this;
}
