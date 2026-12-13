// 功能：ostringstream：交换对象内容。
// 名称：swap
// 地址：0x27f490
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::swap(std::__cxx11::ostringstream&) */

void __thiscall std::__cxx11::ostringstream::swap(ostringstream *this,ostringstream *param_1)

{
  ios_base iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  locale *this_00;
  ios_base *this_01;
  locale *this_02;
  ios_base *this_03;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  locale alStack_a4 [4];
  locale alStack_a0 [4];
  locale alStack_9c [4];
  ostringstream *local_98;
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
  ostringstream *local_60;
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

  this_03 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_01 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_03,this_01);
  ios::_M_cache_locale((ios *)this_03,(locale *)(this_03 + 0x6c));
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0x6c));
  uVar6 = *(undefined4 *)(this_03 + 0x70);
  local_90 = -1;
  iStack_8c = -1;
  local_88 = -1;
  iStack_84 = -1;
  *(undefined4 *)(this_03 + 0x70) = *(undefined4 *)(this_01 + 0x70);
  *(undefined4 *)(this_01 + 0x70) = uVar6;
  iVar1 = this_03[0x74];
  this_03[0x74] = this_01[0x74];
  this_01[0x74] = iVar1;
  local_80 = -1;
  iStack_7c = -1;
  iVar1 = this_03[0x75];
  this_03[0x75] = this_01[0x75];
  this_01[0x75] = iVar1;
  local_60 = this + 4;
  local_78 = -1;
  iStack_74 = -1;
  local_70 = -1;
  iStack_6c = -1;
  iVar7 = *(int *)(this + 8);
  iVar3 = *(int *)(this + 0x28);
  local_68 = -1;
  iStack_64 = -1;
  if (iVar7 == 0) {
    iVar8 = *(int *)(this + 0x14);
    uVar4 = 0;
    if (iVar8 != 0) goto LAB_0027f564;
  }
  else {
    local_90 = iVar7 - iVar3;
    uVar4 = *(uint *)(this + 0x10);
    iStack_8c = local_90 >> 0x1f;
    iVar8 = *(int *)(this + 0x14);
    local_88 = *(int *)(this + 0xc) - iVar3;
    local_80 = uVar4 - iVar3;
    iStack_84 = local_88 >> 0x1f;
    iStack_7c = local_80 >> 0x1f;
    if (iVar8 != 0) {
LAB_0027f564:
      uVar2 = *(uint *)(this + 0x18);
      local_78 = iVar8 - iVar3;
      iStack_74 = local_78 >> 0x1f;
      local_70 = uVar2 - iVar8;
      local_68 = *(int *)(this + 0x1c) - iVar3;
      if (uVar4 < uVar2) {
        uVar4 = uVar2;
      }
      iStack_6c = local_70 >> 0x1f;
      iStack_64 = local_68 >> 0x1f;
    }
    if (uVar4 != 0) {
      *(uint *)(this + 0x2c) = uVar4 - iVar3;
    }
  }
  iVar8 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x28);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  local_48 = -1;
  iStack_44 = -1;
  iVar5 = *(int *)(param_1 + 0x14);
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  if (iVar8 == 0) {
    uVar4 = 0;
    if (iVar5 == 0) goto LAB_0027f630;
LAB_0027f5fe:
    uVar2 = *(uint *)(param_1 + 0x18);
    local_40 = iVar5 - iVar3;
    iStack_3c = local_40 >> 0x1f;
    if (uVar4 < uVar2) {
      uVar4 = uVar2;
    }
    local_30 = *(int *)(param_1 + 0x1c) - iVar3;
    local_38 = uVar2 - iVar5;
    iStack_2c = local_30 >> 0x1f;
    iStack_34 = local_38 >> 0x1f;
  }
  else {
    local_58 = iVar8 - iVar3;
    uVar4 = *(uint *)(param_1 + 0x10);
    iStack_54 = local_58 >> 0x1f;
    local_50 = *(int *)(param_1 + 0xc) - iVar3;
    iStack_4c = local_50 >> 0x1f;
    local_48 = uVar4 - iVar3;
    iStack_44 = local_48 >> 0x1f;
    if (iVar5 != 0) goto LAB_0027f5fe;
  }
  if (uVar4 != 0) {
    *(uint *)(param_1 + 0x2c) = uVar4 - iVar3;
  }
LAB_0027f630:
  *(int *)(this + 8) = iVar8;
  *(int *)(param_1 + 8) = iVar7;
  this_00 = (locale *)(this + 0x20);
  uVar6 = *(undefined4 *)(this + 0xc);
  this_02 = (locale *)(param_1 + 0x20);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  uVar6 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar6;
  uVar6 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  uVar6 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar6;
  uVar6 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar6;
  local_98 = param_1 + 4;
  locale::locale(alStack_9c,this_00);
  locale::operator=(this_00,this_02);
  locale::operator=(this_02,alStack_9c);
  locale::~locale(alStack_9c);
  locale::locale(alStack_9c,this_02);
  locale::locale(alStack_a0,this_00);
  locale::operator=(this_00,alStack_9c);
  locale::locale(alStack_a4,this_02);
  (**(code **)(*(int *)(param_1 + 4) + 8))(param_1 + 4,alStack_a0);
  locale::operator=(this_02,alStack_a0);
  locale::~locale(alStack_a4);
  locale::~locale(alStack_a0);
  locale::~locale(alStack_9c);
  uVar6 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  __cxx11::string::swap((string *)(this + 0x28),(string *)(param_1 + 0x28));
  iVar3 = *(int *)(local_60 + 0x24);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(local_60 + 4) = local_58 + iVar3;
    *(int *)(local_60 + 8) = local_50 + iVar3;
    *(int *)(local_60 + 0xc) = local_48 + iVar3;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    stringbuf::_M_pbump((char *)local_60,(char *)(iVar3 + local_40),CONCAT44(iVar3,local_30 + iVar3)
                       );
  }
  iVar3 = *(int *)(local_98 + 0x24);
  if (iStack_8c != -1 || local_90 != -1) {
    *(int *)(local_98 + 4) = local_90 + iVar3;
    *(int *)(local_98 + 8) = local_88 + iVar3;
    *(int *)(local_98 + 0xc) = local_80 + iVar3;
  }
  if (iStack_74 != -1 || local_78 != -1) {
    stringbuf::_M_pbump((char *)local_98,(char *)(iVar3 + local_78),CONCAT44(iVar3,local_68 + iVar3)
                       );
  }
  return;
}
