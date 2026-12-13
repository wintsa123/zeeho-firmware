// 功能：wstringbuf：交换对象内容。
// 名称：swap
// 地址：0x2811b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::swap(std::__cxx11::wstringbuf&) */

void __thiscall std::__cxx11::wstringbuf::swap(wstringbuf *this,wstringbuf *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  locale *this_00;
  int iVar5;
  locale *this_01;
  int iVar6;
  int iVar7;
  locale alStack_a4 [4];
  locale alStack_a0 [4];
  locale alStack_9c [4];
  wstringbuf *local_98;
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
  wstringbuf *local_60;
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

  iVar4 = *(int *)(this + 4);
  iVar5 = *(int *)(this + 0x24);
  local_90 = -1;
  iStack_8c = -1;
  local_88 = -1;
  iStack_84 = -1;
  local_80 = -1;
  iStack_7c = -1;
  iVar7 = *(int *)(this + 0x10);
  local_78 = -1;
  iStack_74 = -1;
  local_70 = -1;
  iStack_6c = -1;
  local_68 = -1;
  iStack_64 = -1;
  if (iVar4 == 0) {
    uVar3 = 0;
    if (iVar7 != 0) goto LAB_0028122e;
  }
  else {
    uVar3 = *(uint *)(this + 0xc);
    local_90 = iVar4 - iVar5 >> 2;
    local_88 = *(int *)(this + 8) - iVar5 >> 2;
    local_80 = (int)(uVar3 - iVar5) >> 2;
    iStack_84 = *(int *)(this + 8) - iVar5 >> 0x1f;
    iStack_7c = (int)(uVar3 - iVar5) >> 0x1f;
    iStack_8c = iVar4 - iVar5 >> 0x1f;
    if (iVar7 != 0) {
LAB_0028122e:
      uVar1 = *(uint *)(this + 0x14);
      local_78 = iVar7 - iVar5 >> 2;
      local_70 = (int)(uVar1 - iVar7) >> 2;
      local_68 = *(int *)(this + 0x18) - iVar5 >> 2;
      if (uVar3 < uVar1) {
        uVar3 = uVar1;
      }
      iStack_74 = iVar7 - iVar5 >> 0x1f;
      iStack_6c = (int)(uVar1 - iVar7) >> 0x1f;
      iStack_64 = *(int *)(this + 0x18) - iVar5 >> 0x1f;
    }
    if (uVar3 != 0) {
      *(int *)(this + 0x28) = (int)(uVar3 - iVar5) >> 2;
    }
  }
  iVar6 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(param_1 + 0x24);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  local_48 = -1;
  iStack_44 = -1;
  iVar7 = *(int *)(param_1 + 0x10);
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  if (iVar6 == 0) {
    uVar3 = 0;
    if (iVar7 == 0) goto LAB_00281326;
LAB_002812e4:
    uVar1 = *(uint *)(param_1 + 0x14);
    local_40 = iVar7 - iVar5 >> 2;
    local_38 = (int)(uVar1 - iVar7) >> 2;
    local_30 = *(int *)(param_1 + 0x18) - iVar5 >> 2;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iStack_3c = iVar7 - iVar5 >> 0x1f;
    iStack_34 = (int)(uVar1 - iVar7) >> 0x1f;
    iStack_2c = *(int *)(param_1 + 0x18) - iVar5 >> 0x1f;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xc);
    local_58 = iVar6 - iVar5 >> 2;
    local_50 = *(int *)(param_1 + 8) - iVar5 >> 2;
    local_48 = (int)(uVar3 - iVar5) >> 2;
    iStack_4c = *(int *)(param_1 + 8) - iVar5 >> 0x1f;
    iStack_44 = (int)(uVar3 - iVar5) >> 0x1f;
    iStack_54 = iVar6 - iVar5 >> 0x1f;
    if (iVar7 != 0) goto LAB_002812e4;
  }
  if (uVar3 != 0) {
    *(int *)(param_1 + 0x28) = (int)(uVar3 - iVar5) >> 2;
  }
LAB_00281326:
  *(int *)(this + 4) = iVar6;
  this_01 = (locale *)(this + 0x1c);
  *(int *)(param_1 + 4) = iVar4;
  uVar2 = *(undefined4 *)(this + 8);
  this_00 = (locale *)(param_1 + 0x1c);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar2;
  uVar2 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  local_98 = param_1;
  local_60 = this;
  locale::locale(alStack_9c,this_01);
  locale::operator=(this_01,this_00);
  locale::operator=(this_00,alStack_9c);
  locale::~locale(alStack_9c);
  locale::locale(alStack_a4,this_00);
  locale::locale(alStack_a0,this_01);
  (**(code **)(*(int *)this + 8))(this,alStack_a4);
  locale::operator=(this_01,alStack_a4);
  locale::locale(alStack_9c,this_00);
  (**(code **)(*(int *)param_1 + 8))(param_1,alStack_a0);
  locale::operator=(this_00,alStack_a0);
  locale::~locale(alStack_9c);
  locale::~locale(alStack_a0);
  locale::~locale(alStack_a4);
  uVar2 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  __cxx11::wstring::swap((wstring *)(this + 0x24),(wstring *)(param_1 + 0x24));
  iVar4 = *(int *)(local_60 + 0x24);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(local_60 + 4) = iVar4 + local_58 * 4;
    *(int *)(local_60 + 8) = iVar4 + local_50 * 4;
    *(int *)(local_60 + 0xc) = iVar4 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    _M_pbump((wchar_t *)local_60,(wchar_t *)(iVar4 + local_40 * 4),
             CONCAT44(iVar4,iVar4 + local_30 * 4));
  }
  iVar4 = *(int *)(local_98 + 0x24);
  if (iStack_8c != -1 || local_90 != -1) {
    *(int *)(local_98 + 4) = iVar4 + local_90 * 4;
    *(int *)(local_98 + 8) = iVar4 + local_88 * 4;
    *(int *)(local_98 + 0xc) = iVar4 + local_80 * 4;
  }
  if (iStack_74 != -1 || local_78 != -1) {
    _M_pbump((wchar_t *)local_98,(wchar_t *)(iVar4 + local_78 * 4),
             CONCAT44(iVar4,iVar4 + local_68 * 4));
  }
  return;
}
