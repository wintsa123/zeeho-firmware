// 功能：构造 iostream 对象。
// 名称：iostream
// 地址：0x41ceb94c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::iostream::iostream(std::iostream&&) */

iostream * __thiscall std::iostream::iostream(iostream *this,iostream *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *in_r2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ios_base *this_00;
  undefined4 uVar7;
  undefined4 uVar8;
  ios_base *piVar9;

  iVar5 = *(int *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  iVar3 = in_r2[1];
  iVar4 = *in_r2;
  iVar2 = *(int *)(iVar5 + -0xc);
  *(int *)this = iVar5;
  *(undefined4 *)(this + iVar2) = uVar6;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar9 = (ios_base *)((int)in_r2 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_00,piVar9);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar6 = *(undefined4 *)(piVar9 + 0x70);
  uVar1 = *(undefined2 *)(piVar9 + 0x74);
  *(undefined4 *)(this_00 + 0x78) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar6;
  *(undefined2 *)(this_00 + 0x74) = uVar1;
  *(undefined4 *)(piVar9 + 0x70) = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  in_r2[1] = 0;
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  *(int *)(this + 8) = iVar2;
  iVar3 = *(int *)param_1;
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  iVar4 = *(int *)(iVar3 + -0xc);
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = uVar8;
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar4) = uVar7;
  *(undefined4 *)(this + 8) = uVar6;
  return this;
}
