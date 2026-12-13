// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x41ce5968
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream(std::ofstream&&) */

ofstream * __thiscall std::ofstream::ofstream(ofstream *this,ofstream *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x8c);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0x100) = 0;
  iVar3 = *(int *)param_1;
  *(undefined4 *)(this + 0xfc) = 0;
  iVar3 = *(int *)(iVar3 + -0xc);
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  piVar4 = (ios_base *)(param_1 + iVar3);
  *(undefined **)this = &DAT_41d659e4;
  *(undefined **)(this + 0x8c) = &DAT_41d659f8;
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0xf8));
  uVar2 = *(undefined4 *)(piVar4 + 0x70);
  uVar1 = *(undefined2 *)(piVar4 + 0x74);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0xfc) = uVar2;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined2 *)(this + 0x100) = uVar1;
  *(undefined4 *)this = 0x41d65a1c;
  *(undefined4 *)(this + 0x8c) = 0x41d65a30;
  filebuf::filebuf((filebuf *)(this + 4),(filebuf *)(param_1 + 4));
  *(filebuf **)(this + 0x104) = (filebuf *)(this + 4);
  return this;
}
