// 功能：构造 wiostream 对象。
// 名称：wiostream
// 地址：0x41cebd78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wiostream::wiostream(std::wiostream&&) */

wiostream * __thiscall std::wiostream::wiostream(wiostream *this,wiostream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int iVar3;
  int *in_r2;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ios_base *this_00;
  ios_base *piVar7;
  undefined4 uVar8;

  iVar5 = *(int *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  iVar3 = in_r2[1];
  iVar4 = *in_r2;
  iVar2 = *(int *)(iVar5 + -0xc);
  *(int *)this = iVar5;
  *(undefined4 *)(this + iVar2) = uVar6;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar7 = (ios_base *)(*(int *)(iVar4 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_00,piVar7);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar6 = *(undefined4 *)(piVar7 + 0x70);
  uVar8 = *(undefined4 *)(piVar7 + 0x74);
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(undefined4 *)(piVar7 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar6;
  iVar1 = piVar7[0x78];
  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(this_00 + 0x74) = uVar8;
  this_00[0x78] = iVar1;
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  iVar3 = *(int *)param_1;
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x18);
  iVar4 = *(int *)(iVar3 + -0xc);
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x10);
  *(int *)this = iVar3;
  *(undefined4 *)(this + iVar4) = uVar8;
  *(undefined4 *)(this + 8) = uVar6;
  return this;
}
