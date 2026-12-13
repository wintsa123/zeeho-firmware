// 功能：wistringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41d065c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wistringstream&&) */

wistringstream * __thiscall
std::__cxx11::wistringstream::operator=(wistringstream *this,wistringstream *param_1)

{
  ios_base iVar1;
  ios_base iVar2;
  undefined4 uVar3;
  int iVar4;
  wistringstream *__s2;
  undefined4 uVar5;
  size_t __n;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  wistringstream *pwVar9;
  ios_base *this_00;
  int iVar10;
  wistringstream *__s1;
  ios_base *this_01;
  uint uVar11;
  locale alStack_68 [4];
  locale alStack_64 [4];
  wstreambuf *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;

  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar3 = *(undefined4 *)(this_01 + 0x70);
  uVar6 = *(undefined4 *)(this_00 + 0x74);
  uVar5 = *(undefined4 *)(this_01 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  iVar1 = this_00[0x78];
  *(undefined4 *)(this_00 + 0x70) = uVar3;
  *(undefined4 *)(this_01 + 0x74) = uVar6;
  iVar2 = this_01[0x78];
  *(undefined4 *)(this_00 + 0x74) = uVar5;
  uVar5 = *(undefined4 *)(this + 4);
  this_01[0x78] = iVar1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  this_00[0x78] = iVar2;
  local_60 = (wstreambuf *)(this + 8);
  iVar7 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(param_1 + 4) = uVar5;
  iVar4 = *(int *)(param_1 + 0x2c);
  local_58 = 0xffffffffffffffff;
  local_50 = 0xffffffffffffffff;
  local_48 = 0xffffffffffffffff;
  local_40 = 0xffffffffffffffff;
  local_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  if (iVar7 == 0) {
    iVar10 = *(int *)(param_1 + 0x18);
    uVar8 = 0;
    if (iVar10 != 0) goto LAB_41d0667e;
  }
  else {
    iVar7 = iVar7 - iVar4;
    uVar8 = *(uint *)(param_1 + 0x14);
    iVar10 = *(int *)(param_1 + 0x18);
    local_50 = CONCAT44(*(int *)(param_1 + 0x10) - iVar4 >> 0x1f,
                        *(int *)(param_1 + 0x10) - iVar4 >> 2);
    local_48 = CONCAT44((int)(uVar8 - iVar4) >> 0x1f,(int)(uVar8 - iVar4) >> 2);
    local_58 = CONCAT44(iVar7 >> 0x1f,iVar7 >> 2);
    if (iVar10 != 0) {
LAB_41d0667e:
      uVar11 = *(uint *)(param_1 + 0x1c);
      if (uVar8 < uVar11) {
        uVar8 = uVar11;
      }
      local_38 = CONCAT44((int)(uVar11 - iVar10) >> 0x1f,(int)(uVar11 - iVar10) >> 2);
      local_30 = CONCAT44(*(int *)(param_1 + 0x20) - iVar4 >> 0x1f,
                          *(int *)(param_1 + 0x20) - iVar4 >> 2);
      local_40 = CONCAT44(iVar10 - iVar4 >> 0x1f,iVar10 - iVar4 >> 2);
    }
    if (uVar8 != 0) {
      *(int *)(param_1 + 0x30) = (int)(uVar8 - iVar4) >> 2;
    }
  }
  wstreambuf::operator=(local_60,(wstreambuf *)(param_1 + 8));
  locale::locale(alStack_64,(locale *)(param_1 + 0x24));
  locale::locale(alStack_68,(locale *)(this + 0x24));
  locale::operator=((locale *)(this + 0x24),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  pwVar9 = *(wistringstream **)(param_1 + 0x2c);
  __s2 = param_1 + 0x34;
  __s1 = *(wistringstream **)(this + 0x2c);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  if (pwVar9 == __s2) {
    __n = *(size_t *)(param_1 + 0x30);
    iVar4 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 0x34);
        iVar4 = *(int *)(param_1 + 0x30);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        iVar4 = *(int *)(param_1 + 0x30);
        __s1 = *(wistringstream **)(this + 0x2c);
        __s2 = *(wistringstream **)(param_1 + 0x2c);
      }
    }
    *(int *)(this + 0x30) = iVar4;
    *(undefined4 *)(__s1 + iVar4 * 4) = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x30);
    *(wistringstream **)(this + 0x2c) = pwVar9;
    if (__s1 == this + 0x34) {
      *(undefined4 *)(this + 0x30) = uVar3;
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      *(undefined4 *)(this + 0x30) = uVar3;
      uVar3 = *(undefined4 *)(this + 0x34);
      *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
      if (__s1 != (wistringstream *)0x0) {
        *(wistringstream **)(param_1 + 0x2c) = __s1;
        *(undefined4 *)(param_1 + 0x34) = uVar3;
        __s2 = __s1;
        goto LAB_41d0671a;
      }
    }
    *(wistringstream **)(param_1 + 0x2c) = __s2;
  }
LAB_41d0671a:
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)__s2 = 0;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 8),(wchar_t *)__s2,0,0);
  iVar4 = *(int *)(local_60 + 0x24);
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(local_60 + 4) = iVar4 + (int)local_58 * 4;
    *(int *)(local_60 + 8) = iVar4 + (int)local_50 * 4;
    *(int *)(local_60 + 0xc) = iVar4 + (int)local_48 * 4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)local_60,(wchar_t *)(iVar4 + (int)local_40 * 4),
               CONCAT44(iVar4,iVar4 + (int)local_30 * 4));
  }
  return this;
}
