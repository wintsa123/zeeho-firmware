// 功能：构造 istream 对象。
// 名称：istream
// 地址：0x41cec344
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::istream(std::istream&&) */

istream * __thiscall std::istream::istream(istream *this,istream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 8);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0x7c) = 0;
  iVar2 = *(int *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 4) = uVar3;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)this = 0x41d65f54;
  piVar4 = (ios_base *)(param_1 + iVar2);
  *(undefined4 *)(this + 8) = 0x41d65f68;
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x74));
  uVar3 = *(undefined4 *)(piVar4 + 0x70);
  uVar1 = *(undefined2 *)(piVar4 + 0x74);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = uVar3;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined2 *)(this + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return this;
}
