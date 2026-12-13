// 功能：wostringstream：交换对象内容。
// 名称：swap
// 地址：0x283268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::swap(std::__cxx11::wostringstream&) */

void __thiscall std::__cxx11::wostringstream::swap(wostringstream *this,wostringstream *param_1)

{
  ios_base iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  locale *this_00;
  int iVar5;
  ios_base *this_01;
  int iVar6;
  ios_base *this_02;
  locale *this_03;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  locale alStack_a4 [4];
  locale alStack_a0 [4];
  locale alStack_9c [4];
  wostringstream *local_98;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  wostringstream *local_60;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  this_02 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_01 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_02,this_01);
  wios::_M_cache_locale((wios *)this_02,(locale *)(this_02 + 0x6c));
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  uVar7 = *(undefined4 *)(this_02 + 0x74);
  uVar8 = *(undefined4 *)(this_02 + 0x70);
  local_90 = -1;
  iStack_8c = -1;
  local_88 = -1;
  iStack_84 = -1;
  local_80 = -1;
  iStack_7c = -1;
  *(undefined4 *)(this_02 + 0x70) = *(undefined4 *)(this_01 + 0x70);
  local_60 = this + 4;
  *(undefined4 *)(this_01 + 0x70) = uVar8;
  iVar1 = this_02[0x78];
  *(undefined4 *)(this_02 + 0x74) = *(undefined4 *)(this_01 + 0x74);
  local_98 = param_1 + 4;
  *(undefined4 *)(this_01 + 0x74) = uVar7;
  this_02[0x78] = this_01[0x78];
  this_01[0x78] = iVar1;
  local_78 = -1;
  iStack_74 = -1;
  local_70 = -1;
  iStack_6c = -1;
  iVar6 = *(int *)(this + 8);
  local_68 = -1;
  iStack_64 = -1;
  iVar5 = *(int *)(this + 0x28);
  if (iVar6 == 0) {
    iVar4 = *(int *)(this + 0x14);
    uVar3 = 0;
    if (iVar4 != 0) goto LAB_0028334e;
  }
  else {
    uVar3 = *(uint *)(this + 0x10);
    local_90 = iVar6 - iVar5 >> 2;
    iVar4 = *(int *)(this + 0x14);
    local_88 = *(int *)(this + 0xc) - iVar5 >> 2;
    local_80 = (int)(uVar3 - iVar5) >> 2;
    iStack_84 = *(int *)(this + 0xc) - iVar5 >> 0x1f;
    iStack_7c = (int)(uVar3 - iVar5) >> 0x1f;
    iStack_8c = iVar6 - iVar5 >> 0x1f;
    if (iVar4 != 0) {
LAB_0028334e:
      uVar2 = *(uint *)(this + 0x18);
      local_78 = iVar4 - iVar5 >> 2;
      local_70 = (int)(uVar2 - iVar4) >> 2;
      local_68 = *(int *)(this + 0x1c) - iVar5 >> 2;
      iStack_74 = iVar4 - iVar5 >> 0x1f;
      iStack_6c = (int)(uVar2 - iVar4) >> 0x1f;
      iStack_64 = *(int *)(this + 0x1c) - iVar5 >> 0x1f;
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
    }
    if (uVar3 != 0) {
      *(int *)(this + 0x2c) = (int)(uVar3 - iVar5) >> 2;
    }
  }
  iVar9 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0x28);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  local_48 = -1;
  iStack_44 = -1;
  iVar4 = *(int *)(param_1 + 0x14);
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  if (iVar9 == 0) {
    uVar3 = 0;
    if (iVar4 == 0) goto LAB_00283448;
LAB_00283406:
    uVar2 = *(uint *)(param_1 + 0x18);
    local_40 = iVar4 - iVar5 >> 2;
    local_38 = (int)(uVar2 - iVar4) >> 2;
    local_30 = *(int *)(param_1 + 0x1c) - iVar5 >> 2;
    if (uVar3 < uVar2) {
      uVar3 = uVar2;
    }
    iStack_3c = iVar4 - iVar5 >> 0x1f;
    iStack_34 = (int)(uVar2 - iVar4) >> 0x1f;
    iStack_2c = *(int *)(param_1 + 0x1c) - iVar5 >> 0x1f;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x10);
    local_58 = iVar9 - iVar5 >> 2;
    local_50 = *(int *)(param_1 + 0xc) - iVar5 >> 2;
    local_48 = (int)(uVar3 - iVar5) >> 2;
    iStack_4c = *(int *)(param_1 + 0xc) - iVar5 >> 0x1f;
    iStack_44 = (int)(uVar3 - iVar5) >> 0x1f;
    iStack_54 = iVar9 - iVar5 >> 0x1f;
    if (iVar4 != 0) goto LAB_00283406;
  }
  if (uVar3 != 0) {
    *(int *)(param_1 + 0x2c) = (int)(uVar3 - iVar5) >> 2;
  }
LAB_00283448:
  this_00 = (locale *)(this + 0x20);
  *(int *)(this + 8) = iVar9;
  *(int *)(param_1 + 8) = iVar6;
  uVar7 = *(undefined4 *)(this + 0xc);
  this_03 = (locale *)(param_1 + 0x20);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar7;
  uVar7 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar7;
  uVar7 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar7;
  uVar7 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar7;
  uVar7 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar7;
  locale::locale(alStack_9c,this_00);
  locale::operator=(this_00,this_03);
  locale::operator=(this_03,alStack_9c);
  locale::~locale(alStack_9c);
  locale::locale(alStack_9c,this_03);
  locale::locale(alStack_a0,this_00);
  locale::operator=(this_00,alStack_9c);
  locale::locale(alStack_a4,this_03);
  (**(code **)(*(int *)(param_1 + 4) + 8))(param_1 + 4,alStack_a0);
  locale::operator=(this_03,alStack_a0);
  locale::~locale(alStack_a4);
  locale::~locale(alStack_a0);
  locale::~locale(alStack_9c);
  uVar7 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar7;
  __cxx11::wstring::swap((wstring *)(this + 0x28),(wstring *)(param_1 + 0x28));
  iVar5 = *(int *)(local_60 + 0x24);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(local_60 + 4) = iVar5 + local_58 * 4;
    *(int *)(local_60 + 8) = iVar5 + local_50 * 4;
    *(int *)(local_60 + 0xc) = iVar5 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)local_60,(wchar_t *)(iVar5 + local_40 * 4),
               CONCAT44(iVar5,iVar5 + local_30 * 4));
  }
  iVar5 = *(int *)(local_98 + 0x24);
  if (iStack_8c != -1 || local_90 != -1) {
    *(int *)(local_98 + 4) = iVar5 + local_90 * 4;
    *(int *)(local_98 + 8) = iVar5 + local_88 * 4;
    *(int *)(local_98 + 0xc) = iVar5 + local_80 * 4;
  }
  if (iStack_74 != -1 || local_78 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)local_98,(wchar_t *)(iVar5 + local_78 * 4),
               CONCAT44(iVar5,iVar5 + local_68 * 4));
  }
  return;
}
