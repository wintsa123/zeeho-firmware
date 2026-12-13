// 功能：构造 istream 对象。
// 名称：istream
// 地址：0x2650cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::istream(std::istream&&) */

istream * __thiscall std::istream::istream(istream *this,istream *param_1)

{
  istream iVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 8);
  ios_base::ios_base(this_00);
  this[0x7c] = (istream)0x0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7d] = (istream)0x0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = 0x327690;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(this + 8) = 0x3276a4;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar2 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x74));
  uVar3 = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = uVar3;
  this[0x7c] = *(istream *)(piVar4 + 0x74);
  iVar1 = *(istream *)(piVar4 + 0x75);
  *(undefined4 *)(this + 0x80) = 0;
  this[0x7d] = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return this;
}
