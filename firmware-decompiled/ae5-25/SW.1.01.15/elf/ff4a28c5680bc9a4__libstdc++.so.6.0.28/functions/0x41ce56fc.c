// 功能：构造 ifstream 对象。
// 名称：ifstream
// 地址：0x41ce56fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ifstream::ifstream(std::ifstream&&) */

ifstream * __thiscall std::ifstream::ifstream(ifstream *this,ifstream *param_1)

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
  filebuf::filebuf((filebuf *)(this + 8),(filebuf *)(in_r2 + 2));
  *(filebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (filebuf *)(this + 8);
  return this;
}
