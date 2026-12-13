// 功能：wstringbuf：交换对象内容。
// 名称：swap
// 地址：0x41d05600
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::swap(std::__cxx11::wstringbuf&) */

void __thiscall std::__cxx11::wstringbuf::swap(wstringbuf *this,wstringbuf *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  locale *this_00;
  locale *this_01;
  locale alStack_9c [4];
  locale alStack_98 [4];
  locale alStack_94 [4];
  wstringbuf *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  wstringbuf *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;

  iVar1 = *(int *)(this + 4);
  local_88 = 0xffffffffffffffff;
  local_80 = 0xffffffffffffffff;
  local_78 = 0xffffffffffffffff;
  iVar7 = *(int *)(this + 0x24);
  local_70 = 0xffffffffffffffff;
  local_68 = 0xffffffffffffffff;
  local_60 = 0xffffffffffffffff;
  if (iVar1 == 0) {
    iVar3 = *(int *)(this + 0x10);
    uVar2 = 0;
    if (iVar3 != 0) goto LAB_41d0565e;
  }
  else {
    uVar2 = *(uint *)(this + 0xc);
    iVar3 = *(int *)(this + 0x10);
    local_80 = CONCAT44(*(int *)(this + 8) - iVar7 >> 0x1f,*(int *)(this + 8) - iVar7 >> 2);
    local_78 = CONCAT44((int)(uVar2 - iVar7) >> 0x1f,(int)(uVar2 - iVar7) >> 2);
    local_88 = CONCAT44(iVar1 - iVar7 >> 0x1f,iVar1 - iVar7 >> 2);
    if (iVar3 != 0) {
LAB_41d0565e:
      uVar6 = *(uint *)(this + 0x14);
      if (uVar2 < uVar6) {
        uVar2 = uVar6;
      }
      local_68 = CONCAT44((int)(uVar6 - iVar3) >> 0x1f,(int)(uVar6 - iVar3) >> 2);
      local_60 = CONCAT44(*(int *)(this + 0x18) - iVar7 >> 0x1f,*(int *)(this + 0x18) - iVar7 >> 2);
      local_70 = CONCAT44(iVar3 - iVar7 >> 0x1f,iVar3 - iVar7 >> 2);
    }
    if (uVar2 != 0) {
      *(int *)(this + 0x28) = (int)(uVar2 - iVar7) >> 2;
    }
  }
  iVar7 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0x24);
  local_50 = 0xffffffffffffffff;
  local_48 = 0xffffffffffffffff;
  local_40 = 0xffffffffffffffff;
  local_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  local_28 = 0xffffffffffffffff;
  if (iVar7 == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    uVar2 = 0;
    if (iVar4 == 0) goto LAB_41d05732;
LAB_41d056f6:
    uVar6 = *(uint *)(param_1 + 0x14);
    if (uVar2 < uVar6) {
      uVar2 = uVar6;
    }
    local_30 = CONCAT44((int)(uVar6 - iVar4) >> 0x1f,(int)(uVar6 - iVar4) >> 2);
    local_28 = CONCAT44(*(int *)(param_1 + 0x18) - iVar3 >> 0x1f,
                        *(int *)(param_1 + 0x18) - iVar3 >> 2);
    local_38 = CONCAT44(iVar4 - iVar3 >> 0x1f,iVar4 - iVar3 >> 2);
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x10);
    local_48 = CONCAT44(*(int *)(param_1 + 8) - iVar3 >> 0x1f,*(int *)(param_1 + 8) - iVar3 >> 2);
    local_40 = CONCAT44((int)(uVar2 - iVar3) >> 0x1f,(int)(uVar2 - iVar3) >> 2);
    local_50 = CONCAT44(iVar7 - iVar3 >> 0x1f,iVar7 - iVar3 >> 2);
    if (iVar4 != 0) goto LAB_41d056f6;
  }
  if (uVar2 != 0) {
    *(int *)(param_1 + 0x28) = (int)(uVar2 - iVar3) >> 2;
  }
LAB_41d05732:
  *(int *)(this + 4) = iVar7;
  this_01 = (locale *)(this + 0x1c);
  *(int *)(param_1 + 4) = iVar1;
  uVar5 = *(undefined4 *)(this + 8);
  this_00 = (locale *)(param_1 + 0x1c);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar5;
  uVar5 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  uVar5 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  uVar5 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  uVar5 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  local_90 = param_1;
  local_58 = this;
  locale::locale(alStack_94,this_01);
  locale::operator=(this_01,this_00);
  locale::operator=(this_00,alStack_94);
  locale::~locale(alStack_94);
  locale::locale(alStack_9c,this_00);
  locale::locale(alStack_98,this_01);
  (**(code **)(*(int *)this + 8))(this,alStack_9c);
  locale::operator=(this_01,alStack_9c);
  locale::locale(alStack_94,this_00);
  (**(code **)(*(int *)param_1 + 8))(param_1,alStack_98);
  locale::operator=(this_00,alStack_98);
  locale::~locale(alStack_94);
  locale::~locale(alStack_98);
  locale::~locale(alStack_9c);
  uVar5 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  __cxx11::wstring::swap((wstring *)(this + 0x24),(wstring *)(param_1 + 0x24));
  iVar1 = *(int *)(local_58 + 0x24);
  if (local_50._4_4_ != -1 || (int)local_50 != -1) {
    *(int *)(local_58 + 4) = iVar1 + (int)local_50 * 4;
    *(int *)(local_58 + 8) = iVar1 + (int)local_48 * 4;
    *(int *)(local_58 + 0xc) = iVar1 + (int)local_40 * 4;
  }
  if (local_38._4_4_ != -1 || (int)local_38 != -1) {
    _M_pbump((wchar_t *)local_58,(wchar_t *)(iVar1 + (int)local_38 * 4),
             CONCAT44(iVar1,iVar1 + (int)local_28 * 4));
  }
  iVar1 = *(int *)(local_90 + 0x24);
  if (local_88._4_4_ != -1 || (int)local_88 != -1) {
    *(int *)(local_90 + 4) = iVar1 + (int)local_88 * 4;
    *(int *)(local_90 + 8) = iVar1 + (int)local_80 * 4;
    *(int *)(local_90 + 0xc) = iVar1 + (int)local_78 * 4;
  }
  if (local_70._4_4_ != -1 || (int)local_70 != -1) {
    _M_pbump((wchar_t *)local_90,(wchar_t *)(iVar1 + (int)local_70 * 4),
             CONCAT44(iVar1,iVar1 + (int)local_60 * 4));
  }
  return;
}
