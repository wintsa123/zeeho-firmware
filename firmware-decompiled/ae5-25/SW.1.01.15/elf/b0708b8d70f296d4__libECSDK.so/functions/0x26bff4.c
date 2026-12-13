// 功能：ofstream：交换对象内容。
// 名称：swap
// 地址：0x26bff4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ofstream::swap(std::ofstream&) */

void std::ofstream::swap(ofstream *param_1)

{
  ofstream oVar1;
  ofstream oVar2;
  ios_base iVar3;
  int iVar4;
  int *in_r1;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ios_base *this;
  ios_base *this_00;
  int iVar8;
  locale alStack_20 [12];

  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  this = (ios_base *)(*(int *)(*in_r1 + -0xc) + (int)in_r1);
  ios_base::_M_swap(this_00,this);
  ios::_M_cache_locale((ios *)this_00,(locale *)(this_00 + 0x6c));
  ios::_M_cache_locale((ios *)this,(locale *)(this + 0x6c));
  uVar7 = *(undefined4 *)(this_00 + 0x70);
  *(undefined4 *)(this_00 + 0x70) = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(this + 0x70) = uVar7;
  iVar3 = this_00[0x74];
  this_00[0x74] = this[0x74];
  this[0x74] = iVar3;
  iVar3 = this_00[0x75];
  this_00[0x75] = this[0x75];
  this[0x75] = iVar3;
  iVar6 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = in_r1[2];
  in_r1[2] = iVar6;
  iVar6 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = in_r1[3];
  in_r1[3] = iVar6;
  iVar6 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = in_r1[4];
  in_r1[4] = iVar6;
  iVar6 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = in_r1[5];
  in_r1[5] = iVar6;
  iVar6 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = in_r1[6];
  in_r1[6] = iVar6;
  iVar6 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = in_r1[7];
  in_r1[7] = iVar6;
  locale::locale(alStack_20,(locale *)(param_1 + 0x20));
  locale::operator=((locale *)(param_1 + 0x20),(locale *)(in_r1 + 8));
  locale::operator=((locale *)(in_r1 + 8),alStack_20);
  locale::~locale(alStack_20);
  iVar6 = *(int *)(param_1 + 0x3c);
  oVar1 = param_1[0x40];
  oVar2 = *(ofstream *)(in_r1 + 0x10);
  *(int *)(param_1 + 0x3c) = in_r1[0xf];
  iVar5 = *(int *)(param_1 + 0x44);
  in_r1[0xf] = iVar6;
  iVar6 = in_r1[0x11];
  param_1[0x40] = oVar2;
  *(ofstream *)(in_r1 + 0x10) = oVar1;
  *(int *)(param_1 + 0x44) = iVar6;
  in_r1[0x11] = iVar5;
  iVar6 = *(int *)(param_1 + 0x48);
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar4 = in_r1[0x13];
  *(int *)(param_1 + 0x48) = in_r1[0x12];
  *(int *)(param_1 + 0x4c) = iVar4;
  in_r1[0x12] = iVar6;
  in_r1[0x13] = iVar5;
  iVar6 = *(int *)(param_1 + 0x50);
  iVar5 = *(int *)(param_1 + 0x54);
  iVar4 = in_r1[0x15];
  *(int *)(param_1 + 0x50) = in_r1[0x14];
  *(int *)(param_1 + 0x54) = iVar4;
  in_r1[0x14] = iVar6;
  in_r1[0x15] = iVar5;
  iVar6 = *(int *)(param_1 + 0x58);
  iVar5 = *(int *)(param_1 + 0x5c);
  iVar4 = in_r1[0x17];
  *(int *)(param_1 + 0x58) = in_r1[0x16];
  *(int *)(param_1 + 0x5c) = iVar4;
  in_r1[0x16] = iVar6;
  in_r1[0x17] = iVar5;
  iVar5 = *(int *)(param_1 + 0x60);
  iVar4 = *(int *)(param_1 + 100);
  iVar8 = in_r1[0x19];
  oVar1 = param_1[0x68];
  *(int *)(param_1 + 0x60) = in_r1[0x18];
  oVar2 = *(ofstream *)(in_r1 + 0x1a);
  iVar6 = in_r1[0x1f];
  in_r1[0x18] = iVar5;
  iVar5 = *(int *)(param_1 + 0x7c);
  *(int *)(param_1 + 100) = iVar8;
  in_r1[0x19] = iVar4;
  param_1[0x68] = oVar2;
  *(ofstream *)(in_r1 + 0x1a) = oVar1;
  *(int *)(param_1 + 0x7c) = iVar6;
  in_r1[0x1f] = iVar5;
  iVar5 = *(int *)(param_1 + 0x80);
  iVar4 = *(int *)(param_1 + 0x84);
  iVar6 = in_r1[0x21];
  *(int *)(param_1 + 0x80) = in_r1[0x20];
  oVar1 = param_1[0x69];
  in_r1[0x20] = iVar5;
  oVar2 = *(ofstream *)((int)in_r1 + 0x69);
  *(int *)(param_1 + 0x84) = iVar6;
  in_r1[0x21] = iVar4;
  iVar6 = *(int *)(param_1 + 0x88);
  *(int *)(param_1 + 0x88) = in_r1[0x22];
  in_r1[0x22] = iVar6;
  iVar5 = in_r1[0x1b];
  param_1[0x69] = oVar2;
  iVar6 = *(int *)(param_1 + 0x6c);
  *(ofstream *)((int)in_r1 + 0x69) = oVar1;
  oVar1 = param_1[0x6a];
  param_1[0x6a] = *(ofstream *)((int)in_r1 + 0x6a);
  *(ofstream *)((int)in_r1 + 0x6a) = oVar1;
  oVar1 = *(ofstream *)(in_r1 + 0x1d);
  *(int *)(param_1 + 0x6c) = iVar5;
  oVar2 = param_1[0x74];
  in_r1[0x1b] = iVar6;
  iVar6 = *(int *)(param_1 + 0x70);
  *(int *)(param_1 + 0x70) = in_r1[0x1c];
  in_r1[0x1c] = iVar6;
  param_1[0x74] = oVar1;
  *(ofstream *)(in_r1 + 0x1d) = oVar2;
  return;
}
