// 功能：实现 _M_mutate：处理相关业务逻辑；调用 block、std::wstring::_M_mutate、DataMemoryBarrier、wmemmove、_Rep::_S_create，操作全局量 LAB_41cce7be，根据条件分支处理，包含循环遍历。
// 名称：_M_mutate
// 地址：0x41cce738
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cce85a) */
/* std::wstring::_M_mutate(unsigned int, unsigned int, unsigned int) */

void __thiscall std::wstring::_M_mutate(wstring *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t wVar4;
  wchar_t *pwVar5;
  wchar_t *__s2;
  wchar_t wVar6;
  size_t __n;
  wchar_t wVar7;
  wchar_t *__s1;
  allocator aaStack_2c [8];

  iVar2 = *(int *)this;
  wVar6 = param_2 + param_1;
  wVar4 = *(wchar_t *)(iVar2 + -8);
  wVar7 = (param_3 - param_2) + *(int *)(iVar2 + -0xc);
  __n = *(int *)(iVar2 + -0xc) - wVar6;
  if ((uint)wVar7 <= (uint)wVar4) {
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar2 + -4) < 1) {
      if (__n != 0 && param_3 != param_2) {
        __s1 = *(wchar_t **)this;
        if (__n == 1) {
          pwVar3 = __s1 + -3;
          __s1[param_1 + param_3] = __s1[wVar6];
          goto LAB_41cce7be;
        }
        wmemmove(__s1 + param_1 + param_3,__s1 + wVar6,__n);
      }
      __s1 = *(wchar_t **)this;
      pwVar3 = __s1 + -3;
      goto LAB_41cce7be;
    }
    wVar4 = *(wchar_t *)(*(int *)this + -8);
  }
  pwVar3 = (wchar_t *)_Rep::_S_create(wVar7,wVar4,aaStack_2c);
  __s2 = *(wchar_t **)this;
  __s1 = pwVar3 + 3;
  if (param_1 != 0) {
    if (param_1 == 1) {
      pwVar3[3] = *__s2;
    }
    else {
      wmemcpy(__s1,__s2,param_1);
      __s2 = *(wchar_t **)this;
    }
  }
  if (__n != 0) {
    pwVar5 = __s2 + wVar6;
    if (__n == 1) {
      wVar6 = __s2[wVar6];
    }
    if (__n == 1) {
      pwVar3[param_1 + param_3 + 3] = wVar6;
    }
    else {
      wmemcpy(pwVar3 + param_1 + param_3 + 3,pwVar5,__n);
      __s2 = *(wchar_t **)this;
    }
  }
  if ((allocator *)(__s2 + -3) != (allocator *)_Rep::_S_empty_rep_storage) {
    pwVar5 = __s2 + -1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pwVar5);
      wVar4 = *pwVar5;
      bVar1 = (bool)hasExclusiveAccess(pwVar5);
    } while (!bVar1);
    *pwVar5 = wVar4 + L'\xffffffff';
    DataMemoryBarrier(0x1b);
    if (wVar4 < L'\x01') {
      _Rep::_M_destroy((allocator *)(__s2 + -3));
    }
  }
  *(wchar_t **)this = __s1;
LAB_41cce7be:
  if (pwVar3 != (wchar_t *)_Rep::_S_empty_rep_storage) {
    __s1[-3] = wVar7;
    __s1[-1] = L'\0';
    __s1[wVar7] = L'\0';
  }
  return;
}
