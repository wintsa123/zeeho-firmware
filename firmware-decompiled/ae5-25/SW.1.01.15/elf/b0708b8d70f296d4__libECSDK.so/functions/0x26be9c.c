// 功能：构造 ofstream 对象。
// 名称：ofstream
// 地址：0x26be9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ofstream::ofstream(std::ofstream&&) */

ofstream * __thiscall std::ofstream::ofstream(ofstream *this,ofstream *param_1)

{
  ios_base iVar1;
  int *in_r2;
  undefined4 uVar2;
  int iVar3;
  ios_base *this_00;
  int iVar4;
  ios_base *piVar5;

  iVar3 = *(int *)(param_1 + 4);
  *(int *)this = iVar3;
  iVar3 = *(int *)(iVar3 + -0xc);
  iVar4 = *(int *)(*in_r2 + -0xc);
  this_00 = (ios_base *)(this + iVar3);
  *(undefined4 *)(this + iVar3) = *(undefined4 *)(param_1 + 8);
  piVar5 = (ios_base *)(iVar4 + (int)in_r2);
  ios_base::_M_move(this_00,piVar5);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(piVar5 + 0x70);
  *(undefined4 *)(piVar5 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  this_00[0x74] = piVar5[0x74];
  iVar1 = piVar5[0x75];
  *(undefined4 *)(this_00 + 0x78) = 0;
  iVar3 = *(int *)param_1;
  this_00[0x75] = iVar1;
  *(int *)this = iVar3;
  *(undefined4 *)(this + *(int *)(iVar3 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  filebuf::filebuf((filebuf *)(this + 4),(filebuf *)(in_r2 + 1));
  *(filebuf **)(this + *(int *)(*(int *)this + -0xc) + 0x78) = (filebuf *)(this + 4);
  return this;
}
