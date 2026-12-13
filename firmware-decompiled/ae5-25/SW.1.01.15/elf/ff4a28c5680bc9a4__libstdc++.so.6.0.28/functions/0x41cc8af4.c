// 功能：构造 stringstream 对象。
// 名称：stringstream
// 地址：0x41cc8af4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringstream::stringstream(std::stringstream&&) */

stringstream * __thiscall std::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x34);
  ios_base::ios_base(this_00);
  *(undefined2 *)(this + 0xa8) = 0;
  iVar2 = *(int *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 4) = uVar3;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined **)this = &DAT_41d64ed4;
  piVar4 = (ios_base *)(param_1 + iVar2);
  *(undefined **)(this + 0x34) = &DAT_41d64ee8;
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0xa0));
  uVar1 = *(undefined2 *)(piVar4 + 0x74);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(piVar4 + 0x70);
  *(undefined2 *)(this + 0xa8) = uVar1;
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x41d64f60;
  *(undefined4 *)(this + 0x34) = 0x41d64f88;
  *(undefined4 *)(this + 8) = 0x41d64f74;
  streambuf::streambuf((streambuf *)(this + 0xc),(streambuf *)(param_1 + 0xc));
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = uVar3;
  *(undefined ***)(this + 0xc) = &PTR__stringbuf_41d64da8;
  *(undefined4 *)(param_1 + 0x30) = 0x41d6af20;
  stringbuf::_M_sync((stringbuf *)(param_1 + 0xc),std::string::_Rep::_S_empty_rep_storage + 0xc,0,0)
  ;
  *(streambuf **)(this + 0xac) = (streambuf *)(this + 0xc);
  return this;
}
