// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x26bd3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream(std::ifstream&&) */

ifstream * __thiscall std::ifstream::ifstream(ifstream *this,ifstream *param_1)

{
  ifstream iVar1;
  undefined4 uVar2;
  int iVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x90);
  ios_base::ios_base(this_00);
  this[0x104] = (ifstream)0x0;
  *(undefined4 *)(this + 0x100) = 0;
  this[0x105] = (ifstream)0x0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &DAT_00327a58;
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined **)(this + 0x90) = &DAT_00327a6c;
  piVar4 = (ios_base *)(param_1 + *(int *)(iVar3 + -0xc));
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0xfc));
  uVar2 = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x100) = uVar2;
  this[0x104] = *(ifstream *)(piVar4 + 0x74);
  iVar1 = *(ifstream *)(piVar4 + 0x75);
  *(undefined4 *)(this + 0x108) = 0;
  this[0x105] = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x327a90;
  *(undefined4 *)(this + 0x90) = 0x327aa4;
  filebuf::filebuf((filebuf *)(this + 8),(filebuf *)(param_1 + 8));
  *(filebuf **)(this + 0x108) = (filebuf *)(this + 8);
  return this;
}
