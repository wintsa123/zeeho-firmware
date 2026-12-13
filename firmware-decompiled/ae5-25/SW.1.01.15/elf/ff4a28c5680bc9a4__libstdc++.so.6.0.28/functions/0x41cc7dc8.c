// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x41cc7dc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostringstream::ostringstream(std::ostringstream&&) */

ostringstream * __thiscall
std::ostringstream::ostringstream(ostringstream *this,ostringstream *param_1)

{
  int *in_r2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ios_base *this_00;
  ios_base *piVar4;

  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + -0xc);
  piVar4 = (ios_base *)((int)in_r2 + *(int *)(*in_r2 + -0xc));
  *(int *)this = *(int *)(param_1 + 4);
  this_00 = (ios_base *)(this + iVar2);
  *(undefined4 *)(this + iVar2) = uVar1;
  ios_base::_M_move(this_00,piVar4);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar1 = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(piVar4 + 0x70) = 0;
  iVar2 = *(int *)param_1;
  *(undefined2 *)(this_00 + 0x74) = *(undefined2 *)(piVar4 + 0x74);
  *(undefined4 *)(this_00 + 0x70) = uVar1;
  iVar3 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)(this_00 + 0x78) = 0;
  *(int *)this = iVar2;
  *(undefined4 *)(this + iVar3) = *(undefined4 *)(param_1 + 0xc);
  streambuf::streambuf((streambuf *)(this + 4),(streambuf *)(in_r2 + 1));
  iVar2 = in_r2[10];
  *(int *)(this + 0x24) = in_r2[9];
  *(int *)(this + 0x28) = iVar2;
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d64da8;
  in_r2[10] = 0x41d6af20;
  stringbuf::_M_sync((stringbuf *)(in_r2 + 1),std::string::_Rep::_S_empty_rep_storage + 0xc,0,0);
  *(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (streambuf *)(this + 4);
  return this;
}
