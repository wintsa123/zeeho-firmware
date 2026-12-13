// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x41ce5aa0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::fstream(std::fstream&&) */

fstream * __thiscall std::fstream::fstream(fstream *this,fstream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *in_r2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ios_base *this_00;
  ios_base *piVar8;

  iVar5 = *(int *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = in_r2[1];
  iVar4 = *in_r2;
  iVar2 = *(int *)(iVar5 + -0xc);
  *(int *)this = iVar5;
  *(undefined4 *)(this + iVar2) = uVar7;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar8 = (ios_base *)((int)in_r2 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_00,piVar8);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar7 = *(undefined4 *)(piVar8 + 0x70);
  uVar1 = *(undefined2 *)(piVar8 + 0x74);
  *(undefined4 *)(piVar8 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar7;
  *(undefined2 *)(this_00 + 0x74) = uVar1;
  *(undefined4 *)(this_00 + 0x78) = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  iVar3 = *(int *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar3 + -0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar2) = uVar6;
  *(undefined4 *)(this + 8) = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar2) = uVar7;
  *(undefined4 *)(this + 8) = uVar6;
  filebuf::filebuf((filebuf *)(this + 0xc),(filebuf *)(in_r2 + 3));
  *(filebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (filebuf *)(this + 0xc);
  return this;
}
