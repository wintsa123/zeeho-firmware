// 功能：构造 fstream 对象。
// 名称：fstream
// 地址：0x26c070
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::fstream::fstream(std::fstream&&) */

fstream * __thiscall std::fstream::fstream(fstream *this,fstream *param_1)

{
  ios_base iVar1;
  int *in_r2;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ios_base *this_00;
  ios_base *piVar6;

  iVar4 = *(int *)(param_1 + 8);
  iVar5 = in_r2[1];
  *(int *)this = iVar4;
  iVar2 = *in_r2;
  *(undefined4 *)(this + *(int *)(iVar4 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(this + 4) = iVar5;
  this_00 = (ios_base *)(this + *(int *)(iVar4 + -0xc));
  piVar6 = (ios_base *)(*(int *)(iVar2 + -0xc) + (int)in_r2);
  ios_base::_M_move(this_00,piVar6);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar3 = *(undefined4 *)(piVar6 + 0x70);
  *(undefined4 *)(piVar6 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar3;
  this_00[0x74] = piVar6[0x74];
  iVar1 = piVar6[0x75];
  *(undefined4 *)(this_00 + 0x78) = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  this_00[0x75] = iVar1;
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x1c);
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  filebuf::filebuf((filebuf *)(this + 0xc),(filebuf *)(in_r2 + 3));
  *(filebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (filebuf *)(this + 0xc);
  return this;
}
