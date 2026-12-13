// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x41ce58e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream(std::ofstream&&) */

ofstream * __thiscall std::ofstream::ofstream(ofstream *this,ofstream *param_1)

{
  int *in_r2;
  undefined4 uVar1;
  int iVar2;
  ios_base *this_00;
  ios_base *piVar3;
  int iVar4;
  undefined4 uVar5;

  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + -0xc);
  piVar3 = (ios_base *)(*(int *)(*in_r2 + -0xc) + (int)in_r2);
  *(int *)this = *(int *)(param_1 + 4);
  this_00 = (ios_base *)(this + iVar2);
  *(undefined4 *)(this + iVar2) = uVar1;
  ios_base::_M_move(this_00,piVar3);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar5 = *(undefined4 *)(piVar3 + 0x70);
  *(undefined4 *)(piVar3 + 0x70) = 0;
  iVar2 = *(int *)param_1;
  *(undefined2 *)(this_00 + 0x74) = *(undefined2 *)(piVar3 + 0x74);
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)(iVar2 + -0xc);
  *(undefined4 *)(this_00 + 0x70) = uVar5;
  *(undefined4 *)(this_00 + 0x78) = 0;
  *(int *)this = iVar2;
  *(undefined4 *)(this + iVar4) = uVar1;
  filebuf::filebuf((filebuf *)(this + 4),(filebuf *)(in_r2 + 1));
  *(filebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (filebuf *)(this + 4);
  return this;
}
