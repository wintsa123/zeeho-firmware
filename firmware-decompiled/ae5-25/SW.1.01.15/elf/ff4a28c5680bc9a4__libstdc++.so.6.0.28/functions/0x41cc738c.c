// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x41cc738c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istringstream::istringstream(std::istringstream&&) */

istringstream * __thiscall
std::istringstream::istringstream(istringstream *this,istringstream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *in_r2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ios_base *this_00;
  ios_base *piVar7;

  iVar5 = *(int *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  iVar3 = in_r2[1];
  iVar2 = *(int *)(iVar5 + -0xc);
  iVar4 = *in_r2;
  *(int *)this = iVar5;
  *(undefined4 *)(this + iVar2) = uVar6;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar7 = (ios_base *)((int)in_r2 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_00,piVar7);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar6 = *(undefined4 *)(piVar7 + 0x70);
  *(undefined4 *)(piVar7 + 0x70) = 0;
  uVar1 = *(undefined2 *)(piVar7 + 0x74);
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this_00 + 0x70) = uVar6;
  *(undefined2 *)(this_00 + 0x74) = uVar1;
  *(undefined4 *)(this_00 + 0x78) = 0;
  in_r2[1] = 0;
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = *(int *)(iVar2 + -0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + iVar3) = uVar6;
  streambuf::streambuf((streambuf *)(this + 8),(streambuf *)(in_r2 + 2));
  iVar2 = in_r2[0xb];
  *(int *)(this + 0x28) = in_r2[10];
  *(int *)(this + 0x2c) = iVar2;
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d64da8;
  in_r2[0xb] = 0x41d6af20;
  stringbuf::_M_sync((stringbuf *)(in_r2 + 2),std::string::_Rep::_S_empty_rep_storage + 0xc,0,0);
  *(streambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (streambuf *)(this + 8);
  return this;
}
