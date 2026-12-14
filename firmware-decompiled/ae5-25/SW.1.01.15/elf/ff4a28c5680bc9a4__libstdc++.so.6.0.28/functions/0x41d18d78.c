// 功能：实现 _M_replace：处理相关业务逻辑；调用 std::__cxx11::wstring::_M_replace、__throw_length_error、_M_mutate、wmemmove、wmemcpy，使用字符串 "basic_string::_M_replace"，并访问全局量 LAB_41d18dfe，根据条件分支处理。
// 名称：_M_replace
// 地址：0x41d18d78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_replace(unsigned int, unsigned int, wchar_t const*, unsigned int) */

wstring * __thiscall
std::__cxx11::wstring::_M_replace
          (wstring *this,uint param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  wstring *__s1;
  wstring *pwVar4;
  size_t sVar5;
  uint uVar6;
  wstring *pwVar7;
  bool bVar8;

  iVar1 = *(int *)(this + 4);
  if ((param_2 + 0xfffffff) - iVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace");
  }
  pwVar7 = *(wstring **)this;
  iVar2 = param_4 - param_2;
  uVar6 = iVar1 + iVar2;
  if (pwVar7 == this + 8) {
    uVar3 = 3;
  }
  else {
    uVar3 = *(uint *)(this + 8);
  }
  if (uVar3 < uVar6) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
    goto LAB_41d18dfe;
  }
  __s1 = pwVar7 + param_1 * 4;
  sVar5 = iVar1 - (param_2 + param_1);
  if ((param_3 < pwVar7) || (pwVar7 + iVar1 * 4 < param_3)) {
    if (sVar5 != 0 && param_2 != param_4) {
      if (sVar5 == 1) {
        *(undefined4 *)(__s1 + param_4 * 4) = *(undefined4 *)(__s1 + param_2 * 4);
      }
      else {
        wmemmove((wchar_t *)(__s1 + param_4 * 4),(wchar_t *)(__s1 + param_2 * 4),sVar5);
      }
    }
    if (param_4 == 0) goto LAB_41d18dfe;
    if (param_4 != 1) {
      wmemcpy((wchar_t *)__s1,param_3,param_4);
      goto LAB_41d18dfe;
    }
  }
  else {
    if (param_4 == 0 || param_2 < param_4) {
LAB_41d18eaa:
      if (sVar5 != 0 && param_2 != param_4) goto LAB_41d18e50;
    }
    else {
      if (param_4 == 1) {
        *(wchar_t *)(pwVar7 + param_1 * 4) = *param_3;
        goto LAB_41d18eaa;
      }
      wmemmove((wchar_t *)__s1,param_3,param_4);
      if (sVar5 == 0 || param_2 == param_4) goto LAB_41d18dfe;
LAB_41d18e50:
      if (sVar5 == 1) {
        *(undefined4 *)(__s1 + param_4 * 4) = *(undefined4 *)(__s1 + param_2 * 4);
      }
      else {
        wmemmove((wchar_t *)(__s1 + param_4 * 4),(wchar_t *)(__s1 + param_2 * 4),sVar5);
      }
    }
    if (param_4 <= param_2) goto LAB_41d18dfe;
    pwVar4 = __s1 + param_2 * 4;
    if (pwVar4 < (wstring *)(param_3 + param_4)) {
      if (param_3 < pwVar4) {
        iVar1 = (int)pwVar4 - (int)param_3;
        sVar5 = iVar1 >> 2;
        if (sVar5 == 1) {
          *(wchar_t *)(pwVar7 + param_1 * 4) = *param_3;
        }
        else if (sVar5 != 0) {
          wmemmove((wchar_t *)__s1,param_3,sVar5);
        }
        sVar5 = param_4 - sVar5;
        bVar8 = sVar5 == 1;
        if (bVar8) {
          sVar5 = *(size_t *)(__s1 + param_4 * 4);
        }
        if (bVar8) {
          *(size_t *)(__s1 + iVar1) = sVar5;
        }
        else if (sVar5 != 0) {
          wmemcpy((wchar_t *)(__s1 + iVar1),(wchar_t *)(__s1 + param_4 * 4),sVar5);
        }
      }
      else if (param_4 == 1) {
        *(wchar_t *)(pwVar7 + param_1 * 4) = param_3[iVar2];
      }
      else {
        wmemcpy((wchar_t *)__s1,param_3 + iVar2,param_4);
      }
      goto LAB_41d18dfe;
    }
    if (param_4 != 1) {
      wmemmove((wchar_t *)__s1,param_3,param_4);
      goto LAB_41d18dfe;
    }
  }
  *(wchar_t *)(pwVar7 + param_1 * 4) = *param_3;
LAB_41d18dfe:
  *(uint *)(this + 4) = uVar6;
  *(undefined4 *)(*(int *)this + uVar6 * 4) = 0;
  return this;
}
