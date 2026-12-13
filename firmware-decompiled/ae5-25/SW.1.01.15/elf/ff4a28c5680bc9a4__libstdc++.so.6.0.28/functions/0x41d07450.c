// 功能：wostringstream：交换对象内容。
// 名称：swap
// 地址：0x41d07450
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::swap(std::__cxx11::wostringstream&) */

void std::__cxx11::wostringstream::swap(wostringstream *param_1)

{
  ios_base iVar1;
  ios_base iVar2;
  int iVar3;
  wostringstream *pwVar4;
  uint uVar5;
  int *in_r1;
  wchar_t *pwVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  wchar_t wVar10;
  ios_base *this;
  ios_base *this_00;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  locale *this_01;
  undefined4 uVar14;
  locale *this_02;
  locale alStack_9c [4];
  locale alStack_98 [4];
  locale alStack_94 [4];
  wchar_t *pwStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  wostringstream *pwStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;

  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  this = (ios_base *)(*(int *)(*in_r1 + -0xc) + (int)in_r1);
  ios_base::_M_swap(this_00,this);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  wios::_M_cache_locale((wios *)this,(locale *)(this + 0x6c));
  uVar9 = *(undefined4 *)(this_00 + 0x70);
  pwVar6 = in_r1 + 1;
  pwVar4 = param_1 + 4;
  uVar14 = *(undefined4 *)(this_00 + 0x74);
  uVar12 = *(undefined4 *)(this + 0x74);
  *(undefined4 *)(this_00 + 0x70) = *(undefined4 *)(this + 0x70);
  iVar1 = this_00[0x78];
  *(undefined4 *)(this + 0x70) = uVar9;
  iVar2 = this[0x78];
  *(undefined4 *)(this_00 + 0x74) = uVar12;
  *(undefined4 *)(this + 0x74) = uVar14;
  this_00[0x78] = iVar2;
  this[0x78] = iVar1;
  iVar3 = *(int *)(param_1 + 8);
  uStack_88 = 0xffffffffffffffff;
  uStack_80 = 0xffffffffffffffff;
  uStack_78 = 0xffffffffffffffff;
  iVar13 = *(int *)(param_1 + 0x28);
  uStack_70 = 0xffffffffffffffff;
  uStack_68 = 0xffffffffffffffff;
  uStack_60 = 0xffffffffffffffff;
  if (iVar3 == 0) {
    iVar7 = *(int *)(param_1 + 0x14);
    uVar5 = 0;
    if (iVar7 != 0) goto LAB_41d0565e;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x10);
    iVar7 = *(int *)(param_1 + 0x14);
    uStack_80 = CONCAT44(*(int *)(param_1 + 0xc) - iVar13 >> 0x1f,
                         *(int *)(param_1 + 0xc) - iVar13 >> 2);
    uStack_78 = CONCAT44((int)(uVar5 - iVar13) >> 0x1f,(int)(uVar5 - iVar13) >> 2);
    uStack_88 = CONCAT44(iVar3 - iVar13 >> 0x1f,iVar3 - iVar13 >> 2);
    if (iVar7 != 0) {
LAB_41d0565e:
      uVar11 = *(uint *)(param_1 + 0x18);
      if (uVar5 < uVar11) {
        uVar5 = uVar11;
      }
      uStack_68 = CONCAT44((int)(uVar11 - iVar7) >> 0x1f,(int)(uVar11 - iVar7) >> 2);
      uStack_60 = CONCAT44(*(int *)(param_1 + 0x1c) - iVar13 >> 0x1f,
                           *(int *)(param_1 + 0x1c) - iVar13 >> 2);
      uStack_70 = CONCAT44(iVar7 - iVar13 >> 0x1f,iVar7 - iVar13 >> 2);
    }
    if (uVar5 != 0) {
      *(int *)(param_1 + 0x2c) = (int)(uVar5 - iVar13) >> 2;
    }
  }
  iVar13 = in_r1[2];
  iVar7 = in_r1[10];
  uStack_50 = 0xffffffffffffffff;
  uStack_48 = 0xffffffffffffffff;
  uStack_40 = 0xffffffffffffffff;
  uStack_38 = 0xffffffffffffffff;
  uStack_30 = 0xffffffffffffffff;
  uStack_28 = 0xffffffffffffffff;
  if (iVar13 == 0) {
    iVar8 = in_r1[5];
    uVar5 = 0;
    if (iVar8 == 0) goto LAB_41d05732;
LAB_41d056f6:
    uVar11 = in_r1[6];
    if (uVar5 < uVar11) {
      uVar5 = uVar11;
    }
    uStack_30 = CONCAT44((int)(uVar11 - iVar8) >> 0x1f,(int)(uVar11 - iVar8) >> 2);
    uStack_28 = CONCAT44(in_r1[7] - iVar7 >> 0x1f,in_r1[7] - iVar7 >> 2);
    uStack_38 = CONCAT44(iVar8 - iVar7 >> 0x1f,iVar8 - iVar7 >> 2);
  }
  else {
    uVar5 = in_r1[4];
    iVar8 = in_r1[5];
    uStack_48 = CONCAT44(in_r1[3] - iVar7 >> 0x1f,in_r1[3] - iVar7 >> 2);
    uStack_40 = CONCAT44((int)(uVar5 - iVar7) >> 0x1f,(int)(uVar5 - iVar7) >> 2);
    uStack_50 = CONCAT44(iVar13 - iVar7 >> 0x1f,iVar13 - iVar7 >> 2);
    if (iVar8 != 0) goto LAB_41d056f6;
  }
  if (uVar5 != 0) {
    in_r1[0xb] = (int)(uVar5 - iVar7) >> 2;
  }
LAB_41d05732:
  *(int *)(param_1 + 8) = iVar13;
  this_02 = (locale *)(param_1 + 0x20);
  in_r1[2] = iVar3;
  iVar3 = *(int *)(param_1 + 0xc);
  this_01 = (locale *)(in_r1 + 8);
  *(int *)(param_1 + 0xc) = in_r1[3];
  in_r1[3] = iVar3;
  iVar3 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = in_r1[4];
  in_r1[4] = iVar3;
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = in_r1[5];
  in_r1[5] = iVar3;
  iVar3 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = in_r1[6];
  in_r1[6] = iVar3;
  iVar3 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = in_r1[7];
  in_r1[7] = iVar3;
  pwStack_90 = pwVar6;
  pwStack_58 = pwVar4;
  locale::locale(alStack_94,this_02);
  locale::operator=(this_02,this_01);
  locale::operator=(this_01,alStack_94);
  locale::~locale(alStack_94);
  locale::locale(alStack_9c,this_01);
  locale::locale(alStack_98,this_02);
  (**(code **)(*(int *)pwVar4 + 8))(pwVar4,alStack_9c);
  locale::operator=(this_02,alStack_9c);
  locale::locale(alStack_94,this_01);
  (**(code **)(*pwVar6 + L'\b'))(pwVar6,alStack_98);
  locale::operator=(this_01,alStack_98);
  locale::~locale(alStack_94);
  locale::~locale(alStack_98);
  locale::~locale(alStack_9c);
  iVar3 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x24) = in_r1[9];
  in_r1[9] = iVar3;
  __cxx11::wstring::swap((wstring *)(param_1 + 0x28),(wstring *)(in_r1 + 10));
  iVar3 = *(int *)(pwStack_58 + 0x24);
  if (uStack_50._4_4_ != -1 || (int)uStack_50 != -1) {
    *(int *)(pwStack_58 + 4) = iVar3 + (int)uStack_50 * 4;
    *(int *)(pwStack_58 + 8) = iVar3 + (int)uStack_48 * 4;
    *(int *)(pwStack_58 + 0xc) = iVar3 + (int)uStack_40 * 4;
  }
  if (uStack_38._4_4_ != -1 || (int)uStack_38 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)pwStack_58,(wchar_t *)(iVar3 + (int)uStack_38 * 4),
               CONCAT44(iVar3,iVar3 + (int)uStack_28 * 4));
  }
  wVar10 = pwStack_90[9];
  if (uStack_88._4_4_ != -1 || (int)uStack_88 != -1) {
    pwStack_90[1] = wVar10 + (int)uStack_88 * 4;
    pwStack_90[2] = wVar10 + (int)uStack_80 * 4;
    pwStack_90[3] = wVar10 + (int)uStack_78 * 4;
  }
  if (uStack_70._4_4_ != -1 || (int)uStack_70 != -1) {
    wstringbuf::_M_pbump
              (pwStack_90,(wchar_t *)(wVar10 + (int)uStack_70 * 4),
               CONCAT44(wVar10,wVar10 + (int)uStack_60 * 4));
  }
  return;
}
