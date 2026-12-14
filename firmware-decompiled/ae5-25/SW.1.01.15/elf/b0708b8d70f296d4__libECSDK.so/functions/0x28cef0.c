// 功能：实现 _M_replace：处理相关业务逻辑；调用 std::__cxx11::wstring::_M_replace、__throw_length_error、_M_mutate、wmemmove、wmemcpy，使用字符串 "basic_string::_M_replace"，并访问全局量 LAB_0028cf6e，根据条件分支处理。
// 名称：_M_replace
// 地址：0x28cef0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_replace(unsigned int, unsigned int, wchar_t const*, unsigned int) */

wstring * __thiscall
std::__cxx11::wstring::_M_replace
          (wstring *this,uint param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  wstring *pwVar4;
  uint uVar5;
  wstring *pwVar6;
  int iVar7;
  wstring *__s1;
  bool bVar8;
  bool bVar9;

  iVar1 = *(int *)(this + 4);
  if ((param_2 + 0x1fffffff) - iVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace");
  }
  iVar7 = param_4 - param_2;
  pwVar6 = *(wstring **)this;
  uVar5 = iVar1 + iVar7;
  if (pwVar6 == this + 8) {
    uVar3 = 3;
  }
  else {
    uVar3 = *(uint *)(this + 8);
  }
  if (uVar3 < uVar5) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
    goto LAB_0028cf6e;
  }
  __s1 = pwVar6 + param_1 * 4;
  bVar8 = param_2 != param_4;
  bVar9 = iVar1 - param_1 != param_2;
  sVar2 = (iVar1 - param_1) - param_2;
  if ((param_3 < pwVar6) || (pwVar6 + iVar1 * 4 < param_3)) {
    if (bVar8 && bVar9) {
      if (sVar2 == 1) {
        *(undefined4 *)(__s1 + param_4 * 4) = *(undefined4 *)(__s1 + param_2 * 4);
      }
      else {
        wmemmove((wchar_t *)(__s1 + param_4 * 4),(wchar_t *)(__s1 + param_2 * 4),sVar2);
      }
    }
    if (param_4 == 0) goto LAB_0028cf6e;
    if (param_4 != 1) {
      wmemcpy((wchar_t *)__s1,param_3,param_4);
      goto LAB_0028cf6e;
    }
  }
  else {
    if (param_4 == 0 || param_2 < param_4) {
LAB_0028d01e:
      if (bVar8 && bVar9) goto LAB_0028cfb2;
    }
    else {
      if (param_4 == 1) {
        *(wchar_t *)(pwVar6 + param_1 * 4) = *param_3;
        goto LAB_0028d01e;
      }
      wmemmove((wchar_t *)__s1,param_3,param_4);
      if (!bVar8 || !bVar9) goto LAB_0028cf6e;
LAB_0028cfb2:
      if (sVar2 == 1) {
        *(undefined4 *)(__s1 + param_4 * 4) = *(undefined4 *)(__s1 + param_2 * 4);
      }
      else {
        wmemmove((wchar_t *)(__s1 + param_4 * 4),(wchar_t *)(__s1 + param_2 * 4),sVar2);
      }
    }
    if (param_4 <= param_2) goto LAB_0028cf6e;
    pwVar4 = __s1 + param_2 * 4;
    if (pwVar4 < (wstring *)(param_3 + param_4)) {
      if (param_3 < pwVar4) {
        iVar1 = (int)pwVar4 - (int)param_3;
        sVar2 = iVar1 >> 2;
        if (sVar2 == 1) {
          *(wchar_t *)(pwVar6 + param_1 * 4) = *param_3;
        }
        else if (sVar2 != 0) {
          wmemmove((wchar_t *)__s1,param_3,sVar2);
        }
        sVar2 = param_4 - sVar2;
        if (sVar2 == 1) {
          *(undefined4 *)(__s1 + iVar1) = *(undefined4 *)(__s1 + param_4 * 4);
        }
        else if (sVar2 != 0) {
          wmemcpy((wchar_t *)(__s1 + iVar1),(wchar_t *)(__s1 + param_4 * 4),sVar2);
        }
      }
      else if (param_4 == 1) {
        *(wchar_t *)(pwVar6 + param_1 * 4) = param_3[iVar7];
      }
      else {
        wmemcpy((wchar_t *)__s1,param_3 + iVar7,param_4);
      }
      goto LAB_0028cf6e;
    }
    if (param_4 != 1) {
      wmemmove((wchar_t *)__s1,param_3,param_4);
      goto LAB_0028cf6e;
    }
  }
  *(wchar_t *)(pwVar6 + param_1 * 4) = *param_3;
LAB_0028cf6e:
  *(uint *)(this + 4) = uVar5;
  *(undefined4 *)(*(int *)this + uVar5 * 4) = 0;
  return this;
}
