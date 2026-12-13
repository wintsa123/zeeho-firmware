// 功能：wostringstream：交换对象内容。
// 名称：swap
// 地址：0x41ccaa88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostringstream::swap(std::wostringstream&) */

void __thiscall std::wostringstream::swap(wostringstream *this,wostringstream *param_1)

{
  ios_base iVar1;
  ios_base iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ios_base *this_00;
  ios_base *this_01;
  locale *this_02;
  locale *this_03;
  locale alStack_34 [4];
  locale alStack_30 [4];
  locale alStack_2c [8];

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_03 = (locale *)(this + 0x20);
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  this_02 = (locale *)(param_1 + 0x20);
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar3 = *(undefined4 *)(this_01 + 0x70);
  uVar5 = *(undefined4 *)(this_01 + 0x74);
  uVar4 = *(undefined4 *)(this_00 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  iVar1 = this_00[0x78];
  *(undefined4 *)(this_00 + 0x70) = uVar3;
  iVar2 = this_01[0x78];
  *(undefined4 *)(this_01 + 0x74) = uVar4;
  *(undefined4 *)(this_00 + 0x74) = uVar5;
  uVar4 = *(undefined4 *)(this + 8);
  this_01[0x78] = iVar1;
  uVar3 = *(undefined4 *)(param_1 + 8);
  this_00[0x78] = iVar2;
  *(undefined4 *)(this + 8) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar3 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  locale::locale(alStack_2c,this_03);
  locale::operator=(this_03,this_02);
  locale::operator=(this_02,alStack_2c);
  locale::~locale(alStack_2c);
  locale::locale(alStack_2c,this_02);
  locale::locale(alStack_30,this_03);
  locale::operator=(this_03,alStack_2c);
  locale::locale(alStack_34,this_02);
  (**(code **)(*(int *)(param_1 + 4) + 8))(param_1 + 4,alStack_30);
  locale::operator=(this_02,alStack_30);
  locale::~locale(alStack_34);
  locale::~locale(alStack_30);
  locale::~locale(alStack_2c);
  uVar3 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  std::wstring::swap((wstring *)(this + 0x28),(wstring *)(param_1 + 0x28));
  return;
}
