// 功能：构造 istream 对象。
// 名称：istream
// 地址：0x265074
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::istream(std::istream&&) */

istream * __thiscall std::istream::istream(istream *this,istream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int *in_r2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ios_base *this_00;
  ios_base *piVar7;

  iVar5 = *(int *)param_1;
  iVar2 = in_r2[1];
  iVar6 = *(int *)(iVar5 + -0xc);
  *(int *)this = iVar5;
  iVar3 = *in_r2;
  *(undefined4 *)(this + iVar6) = *(undefined4 *)(param_1 + 4);
  *(int *)(this + 4) = iVar2;
  this_00 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar7 = (ios_base *)(*(int *)(iVar3 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_00,piVar7);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar4 = *(undefined4 *)(piVar7 + 0x70);
  *(undefined4 *)(piVar7 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar4;
  this_00[0x74] = piVar7[0x74];
  iVar1 = piVar7[0x75];
  *(undefined4 *)(this_00 + 0x78) = 0;
  this_00[0x75] = iVar1;
  in_r2[1] = 0;
  return this;
}
