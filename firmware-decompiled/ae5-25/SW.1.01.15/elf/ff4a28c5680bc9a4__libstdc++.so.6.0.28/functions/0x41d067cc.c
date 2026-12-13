// 功能：wistringstream：交换对象内容。
// 名称：swap
// 地址：0x41d067cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::swap(std::__cxx11::wistringstream&) */

void std::__cxx11::wistringstream::swap(wistringstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  wistringstream *pwVar3;
  uint uVar4;
  int *in_r1;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  wchar_t wVar10;
  int iVar11;
  ios_base *this;
  ios_base *this_00;
  uint uVar12;
  locale *this_01;
  locale *this_02;
  undefined4 uVar13;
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
  wistringstream *pwStack_58;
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
  uVar8 = *(undefined4 *)(this + 0x74);
  uVar2 = *(undefined4 *)(this_00 + 0x70);
  pwVar5 = in_r1 + 2;
  uVar13 = *(undefined4 *)(this_00 + 0x74);
  *(undefined4 *)(this_00 + 0x70) = *(undefined4 *)(this + 0x70);
  *(undefined4 *)(this + 0x70) = uVar2;
  pwVar3 = param_1 + 8;
  *(undefined4 *)(this_00 + 0x74) = uVar8;
  iVar1 = this_00[0x78];
  *(undefined4 *)(this + 0x74) = uVar13;
  iVar11 = *(int *)(param_1 + 4);
  this_00[0x78] = this[0x78];
  iVar9 = in_r1[1];
  this[0x78] = iVar1;
  *(int *)(param_1 + 4) = iVar9;
  in_r1[1] = iVar11;
  iVar9 = *(int *)(param_1 + 0xc);
  uStack_88 = 0xffffffffffffffff;
  uStack_80 = 0xffffffffffffffff;
  uStack_78 = 0xffffffffffffffff;
  iVar11 = *(int *)(param_1 + 0x2c);
  uStack_70 = 0xffffffffffffffff;
  uStack_68 = 0xffffffffffffffff;
  uStack_60 = 0xffffffffffffffff;
  if (iVar9 == 0) {
    iVar6 = *(int *)(param_1 + 0x18);
    uVar4 = 0;
    if (iVar6 != 0) goto LAB_41d0565e;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x14);
    iVar6 = *(int *)(param_1 + 0x18);
    uStack_80 = CONCAT44(*(int *)(param_1 + 0x10) - iVar11 >> 0x1f,
                         *(int *)(param_1 + 0x10) - iVar11 >> 2);
    uStack_78 = CONCAT44((int)(uVar4 - iVar11) >> 0x1f,(int)(uVar4 - iVar11) >> 2);
    uStack_88 = CONCAT44(iVar9 - iVar11 >> 0x1f,iVar9 - iVar11 >> 2);
    if (iVar6 != 0) {
LAB_41d0565e:
      uVar12 = *(uint *)(param_1 + 0x1c);
      if (uVar4 < uVar12) {
        uVar4 = uVar12;
      }
      uStack_68 = CONCAT44((int)(uVar12 - iVar6) >> 0x1f,(int)(uVar12 - iVar6) >> 2);
      uStack_60 = CONCAT44(*(int *)(param_1 + 0x20) - iVar11 >> 0x1f,
                           *(int *)(param_1 + 0x20) - iVar11 >> 2);
      uStack_70 = CONCAT44(iVar6 - iVar11 >> 0x1f,iVar6 - iVar11 >> 2);
    }
    if (uVar4 != 0) {
      *(int *)(param_1 + 0x30) = (int)(uVar4 - iVar11) >> 2;
    }
  }
  iVar11 = in_r1[3];
  iVar6 = in_r1[0xb];
  uStack_50 = 0xffffffffffffffff;
  uStack_48 = 0xffffffffffffffff;
  uStack_40 = 0xffffffffffffffff;
  uStack_38 = 0xffffffffffffffff;
  uStack_30 = 0xffffffffffffffff;
  uStack_28 = 0xffffffffffffffff;
  if (iVar11 == 0) {
    iVar7 = in_r1[6];
    uVar4 = 0;
    if (iVar7 == 0) goto LAB_41d05732;
LAB_41d056f6:
    uVar12 = in_r1[7];
    if (uVar4 < uVar12) {
      uVar4 = uVar12;
    }
    uStack_30 = CONCAT44((int)(uVar12 - iVar7) >> 0x1f,(int)(uVar12 - iVar7) >> 2);
    uStack_28 = CONCAT44(in_r1[8] - iVar6 >> 0x1f,in_r1[8] - iVar6 >> 2);
    uStack_38 = CONCAT44(iVar7 - iVar6 >> 0x1f,iVar7 - iVar6 >> 2);
  }
  else {
    uVar4 = in_r1[5];
    iVar7 = in_r1[6];
    uStack_48 = CONCAT44(in_r1[4] - iVar6 >> 0x1f,in_r1[4] - iVar6 >> 2);
    uStack_40 = CONCAT44((int)(uVar4 - iVar6) >> 0x1f,(int)(uVar4 - iVar6) >> 2);
    uStack_50 = CONCAT44(iVar11 - iVar6 >> 0x1f,iVar11 - iVar6 >> 2);
    if (iVar7 != 0) goto LAB_41d056f6;
  }
  if (uVar4 != 0) {
    in_r1[0xc] = (int)(uVar4 - iVar6) >> 2;
  }
LAB_41d05732:
  *(int *)(param_1 + 0xc) = iVar11;
  this_02 = (locale *)(param_1 + 0x24);
  in_r1[3] = iVar9;
  iVar9 = *(int *)(param_1 + 0x10);
  this_01 = (locale *)(in_r1 + 9);
  *(int *)(param_1 + 0x10) = in_r1[4];
  in_r1[4] = iVar9;
  iVar9 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = in_r1[5];
  in_r1[5] = iVar9;
  iVar9 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = in_r1[6];
  in_r1[6] = iVar9;
  iVar9 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x1c) = in_r1[7];
  in_r1[7] = iVar9;
  iVar9 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = in_r1[8];
  in_r1[8] = iVar9;
  pwStack_90 = pwVar5;
  pwStack_58 = pwVar3;
  locale::locale(alStack_94,this_02);
  locale::operator=(this_02,this_01);
  locale::operator=(this_01,alStack_94);
  locale::~locale(alStack_94);
  locale::locale(alStack_9c,this_01);
  locale::locale(alStack_98,this_02);
  (**(code **)(*(int *)pwVar3 + 8))(pwVar3,alStack_9c);
  locale::operator=(this_02,alStack_9c);
  locale::locale(alStack_94,this_01);
  (**(code **)(*pwVar5 + L'\b'))(pwVar5,alStack_98);
  locale::operator=(this_01,alStack_98);
  locale::~locale(alStack_94);
  locale::~locale(alStack_98);
  locale::~locale(alStack_9c);
  iVar9 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = in_r1[10];
  in_r1[10] = iVar9;
  __cxx11::wstring::swap((wstring *)(param_1 + 0x2c),(wstring *)(in_r1 + 0xb));
  iVar9 = *(int *)(pwStack_58 + 0x24);
  if (uStack_50._4_4_ != -1 || (int)uStack_50 != -1) {
    *(int *)(pwStack_58 + 4) = iVar9 + (int)uStack_50 * 4;
    *(int *)(pwStack_58 + 8) = iVar9 + (int)uStack_48 * 4;
    *(int *)(pwStack_58 + 0xc) = iVar9 + (int)uStack_40 * 4;
  }
  if (uStack_38._4_4_ != -1 || (int)uStack_38 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)pwStack_58,(wchar_t *)(iVar9 + (int)uStack_38 * 4),
               CONCAT44(iVar9,iVar9 + (int)uStack_28 * 4));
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
