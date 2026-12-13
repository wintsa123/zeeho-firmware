// 功能：wistringstream：执行赋值操作。
// 名称：operator=
// 地址：0x2820e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wistringstream&&) */

wistringstream * __thiscall
std::__cxx11::wistringstream::operator=(wistringstream *this,wistringstream *param_1)

{
  ios_base iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  wistringstream *__s2;
  int iVar5;
  wistringstream *pwVar6;
  size_t __n;
  undefined4 uVar7;
  uint uVar8;
  ios_base *this_00;
  wistringstream *__s1;
  ios_base *this_01;
  int iVar9;
  locale alStack_68 [4];
  locale alStack_64 [4];
  wstreambuf *local_60;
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

  this_00 = (ios_base *)(param_1 + *(int *)(*(int *)param_1 + -0xc));
  this_01 = (ios_base *)(this + *(int *)(*(int *)this + -0xc));
  ios_base::_M_swap(this_01,this_00);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar2 = *(undefined4 *)(this_01 + 0x70);
  uVar7 = *(undefined4 *)(this_01 + 0x74);
  local_60 = (wstreambuf *)(this + 8);
  uVar3 = *(undefined4 *)(this_00 + 0x74);
  *(undefined4 *)(this_01 + 0x70) = *(undefined4 *)(this_00 + 0x70);
  iVar1 = this_01[0x78];
  *(undefined4 *)(this_00 + 0x70) = uVar2;
  *(undefined4 *)(this_01 + 0x74) = uVar3;
  *(undefined4 *)(this_00 + 0x74) = uVar7;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  iStack_4c = -1;
  this_01[0x78] = this_00[0x78];
  uVar2 = *(undefined4 *)(this + 4);
  this_00[0x78] = iVar1;
  local_48 = -1;
  iStack_44 = -1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar2;
  iVar9 = *(int *)(param_1 + 0x2c);
  local_40 = -1;
  iStack_3c = -1;
  local_38 = -1;
  iStack_34 = -1;
  local_30 = -1;
  iStack_2c = -1;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = *(int *)(param_1 + 0x18);
    uVar4 = 0;
    if (iVar5 != 0) goto LAB_002821c6;
  }
  else {
    iStack_54 = *(int *)(param_1 + 0xc) - iVar9;
    uVar4 = *(uint *)(param_1 + 0x14);
    local_58 = iStack_54 >> 2;
    iVar5 = *(int *)(param_1 + 0x18);
    iStack_54 = iStack_54 >> 0x1f;
    local_50 = *(int *)(param_1 + 0x10) - iVar9 >> 2;
    local_48 = (int)(uVar4 - iVar9) >> 2;
    iStack_4c = *(int *)(param_1 + 0x10) - iVar9 >> 0x1f;
    iStack_44 = (int)(uVar4 - iVar9) >> 0x1f;
    if (iVar5 != 0) {
LAB_002821c6:
      uVar8 = *(uint *)(param_1 + 0x1c);
      local_40 = iVar5 - iVar9 >> 2;
      local_38 = (int)(uVar8 - iVar5) >> 2;
      local_30 = *(int *)(param_1 + 0x20) - iVar9 >> 2;
      if (uVar4 < uVar8) {
        uVar4 = uVar8;
      }
      iStack_3c = iVar5 - iVar9 >> 0x1f;
      iStack_34 = (int)(uVar8 - iVar5) >> 0x1f;
      iStack_2c = *(int *)(param_1 + 0x20) - iVar9 >> 0x1f;
    }
    if (uVar4 != 0) {
      *(int *)(param_1 + 0x30) = (int)(uVar4 - iVar9) >> 2;
    }
  }
  wstreambuf::operator=(local_60,(wstreambuf *)(param_1 + 8));
  locale::locale(alStack_64,(locale *)(param_1 + 0x24));
  locale::locale(alStack_68,(locale *)(this + 0x24));
  locale::operator=((locale *)(this + 0x24),alStack_64);
  locale::~locale(alStack_68);
  locale::~locale(alStack_64);
  pwVar6 = *(wistringstream **)(param_1 + 0x2c);
  __s2 = param_1 + 0x34;
  __s1 = *(wistringstream **)(this + 0x2c);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  if (pwVar6 == __s2) {
    __n = *(size_t *)(param_1 + 0x30);
    iVar9 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 0x34);
        iVar9 = *(int *)(param_1 + 0x30);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        iVar9 = *(int *)(param_1 + 0x30);
        __s1 = *(wistringstream **)(this + 0x2c);
        __s2 = *(wistringstream **)(param_1 + 0x2c);
      }
    }
    *(int *)(this + 0x30) = iVar9;
    *(undefined4 *)(__s1 + iVar9 * 4) = 0;
  }
  else {
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *(wistringstream **)(this + 0x2c) = pwVar6;
    if (__s1 == this + 0x34) {
      *(undefined4 *)(this + 0x34) = uVar2;
    }
    else {
      uVar3 = *(undefined4 *)(this + 0x34);
      *(undefined4 *)(this + 0x34) = uVar2;
      if (__s1 != (wistringstream *)0x0) {
        *(wistringstream **)(param_1 + 0x2c) = __s1;
        *(undefined4 *)(param_1 + 0x34) = uVar3;
        __s2 = __s1;
        goto LAB_0028226a;
      }
    }
    *(wistringstream **)(param_1 + 0x2c) = __s2;
  }
LAB_0028226a:
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)__s2 = 0;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 8),(wchar_t *)__s2,0,0);
  iVar9 = *(int *)(local_60 + 0x24);
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(local_60 + 4) = iVar9 + local_58 * 4;
    *(int *)(local_60 + 8) = iVar9 + local_50 * 4;
    *(int *)(local_60 + 0xc) = iVar9 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)local_60,(wchar_t *)(iVar9 + local_40 * 4),
               CONCAT44(iVar9,iVar9 + local_30 * 4));
  }
  return this;
}
