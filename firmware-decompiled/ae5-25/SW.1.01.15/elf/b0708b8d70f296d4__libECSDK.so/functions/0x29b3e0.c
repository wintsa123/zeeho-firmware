// 功能：构造 iostream 对象。
// 名称：iostream
// 地址：0x29b3e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::iostream::iostream(std::iostream&&) */

iostream * __thiscall std::iostream::iostream(iostream *this,iostream *param_1)

{
  iostream iVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0xc);
  ios_base::ios_base(this_00);
  this[0x80] = (iostream)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x81] = (iostream)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_00328d94;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined **)(this + 0xc) = &DAT_00328da8;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar2 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x78));
  uVar3 = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = uVar3;
  this[0x80] = *(iostream *)(piVar4 + 0x74);
  iVar1 = *(iostream *)(piVar4 + 0x75);
  *(undefined4 *)(this + 0x84) = 0;
  this[0x81] = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x328dd8;
  *(undefined4 *)(this + 8) = 0x328dec;
  *(undefined4 *)(this + 0xc) = 0x328e00;
  return this;
}
