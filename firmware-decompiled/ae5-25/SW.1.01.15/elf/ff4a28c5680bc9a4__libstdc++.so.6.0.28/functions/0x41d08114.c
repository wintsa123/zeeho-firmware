// 功能：wstringstream：执行赋值操作。
// 名称：operator=
// 地址：0x41d08114
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstringstream&&) */

wstringstream * __thiscall
std::__cxx11::wstringstream::operator=(wstringstream *this,wstringstream *param_1)

{
  ios_base iVar1;
  ios_base iVar2;
  undefined4 uVar3;
  int iVar4;
  wstringstream *__s2;
  undefined4 uVar5;
  size_t __n;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  wstringstream *pwVar9;
  ios_base *this_00;
  int iVar10;
  wstringstream *__s1;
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
  local_60 = (wstreambuf *)(this + 0xc);
  iVar7 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(param_1 + 4) = uVar5;
  iVar4 = *(int *)(param_1 + 0x30);
  local_58 = 0xffffffffffffffff;
  local_50 = 0xffffffffffffffff;
  local_48 = 0xffffffffffffffff;
  local_40 = 0xffffffffffffffff;
  local_38 = 0xffffffffffffffff;
  local_30 = 0xffffffffffffffff;
  if (iVar7 == 0) {
    iVar10 = *(int *)(param_1 + 0x1c);
    uVar8 = 0;
    if (iVar10 != 0) goto LAB_41d081d2;
  }
  else {
    iVar7 = iVar7 - iVar4;
    uVar8 = *(uint *)(param_1 + 0x18);
    iVar10 = *(int *)(param_1 + 0x1c);
    local_50 = CONCAT44(*(int *)(param_1 + 0x14) - iVar4 >> 0x1f,
                        *(int *)(param_1 + 0x14) - iVar4 >> 2);
    local_48 = CONCAT44((int)(uVar8 - iVar4) >> 0x1f,(int)(uVar8 - iVar4) >> 2);
    local_58 = CONCAT44(iVar7 >> 0x1f,iVar7 >> 2);
    if (iVar10 != 0) {
LAB_41d081d2:
      uVar11 = *(uint *)(param_1 + 0x20);
      if (uVar8 < uVar11) {
        uVar8 = uVar11;
      }
      local_38 = CONCAT44((int)(uVar11 - iVar10) >> 0x1f,(int)(uVar11 - iVar10) >> 2);
      local_30 = CONCAT44(*(int *)(param_1 + 0x24) - iVar4 >> 0x1f,
                          *(int *)(param_1 + 0x24) - iVar4 >> 2);
      local_40 = CONCAT44(iVar10 - iVar4 >> 0x1f,iVar10 - iVar4 >> 2);
    }
    if (uVar8 != 0) {
      *(int *)(param_1 + 0x34) = (int)(uVar8 - iVar4) >> 2;
    }
  }
  wstreambuf::operator=(local_60,(wstreambuf *)(param_1 + 0xc));
  locale::locale(alStack_64,(locale *)(param_1 + 0x28));
  locale::locale(alStack_68,(locale *)(this + 0x28));
  locale::operator=((locale *)(this + 0x28),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  pwVar9 = *(wstringstream **)(param_1 + 0x30);
  __s2 = param_1 + 0x38;
  __s1 = *(wstringstream **)(this + 0x30);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  if (pwVar9 == __s2) {
    __n = *(size_t *)(param_1 + 0x34);
    iVar4 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 0x38);
        iVar4 = *(int *)(param_1 + 0x34);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        iVar4 = *(int *)(param_1 + 0x34);
        __s1 = *(wstringstream **)(this + 0x30);
        __s2 = *(wstringstream **)(param_1 + 0x30);
      }
    }
    *(int *)(this + 0x34) = iVar4;
    *(undefined4 *)(__s1 + iVar4 * 4) = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    *(wstringstream **)(this + 0x30) = pwVar9;
    if (__s1 == this + 0x38) {
      *(undefined4 *)(this + 0x34) = uVar3;
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    }
    else {
      *(undefined4 *)(this + 0x34) = uVar3;
      uVar3 = *(undefined4 *)(this + 0x38);
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
      if (__s1 != (wstringstream *)0x0) {
        *(wstringstream **)(param_1 + 0x30) = __s1;
        *(undefined4 *)(param_1 + 0x38) = uVar3;
        __s2 = __s1;
        goto LAB_41d0826e;
      }
    }
    *(wstringstream **)(param_1 + 0x30) = __s2;
  }
LAB_41d0826e:
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)__s2 = 0;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 0xc),(wchar_t *)__s2,0,0);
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
