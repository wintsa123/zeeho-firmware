// 功能：实现 replace：处理相关业务逻辑；调用 std::wstring::replace、__throw_out_of_range_fmt、__pos、size、__throw_length_error，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，包含循环遍历。
// 名称：replace
// 地址：0x41ccf9b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::replace(unsigned int, unsigned int, wchar_t const*, unsigned int) */

wstring * __thiscall
std::wstring::replace(wstring *this,uint param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  bool bVar1;
  wstring *pwVar2;
  wchar_t wVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  wchar_t *pwVar8;
  allocator aaStack_28 [4];
  wchar_t *local_24 [2];

  iVar7 = _FUN_41ccfb10;
  pwVar8 = *(wchar_t **)this;
  wVar3 = pwVar8[-3];
  iVar6 = _FUN_41ccfb10 + 0x41ccf9cc;
  if ((uint)wVar3 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1,wVar3);
  }
  uVar5 = wVar3 - param_1;
  if (param_2 <= (uint)(wVar3 - param_1)) {
    uVar5 = param_2;
  }
  if ((uint)((0xffffffe - wVar3) + uVar5) < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::replace");
  }
  if (((param_3 < pwVar8) || (pwVar8 + wVar3 < param_3)) ||
     (DataMemoryBarrier(0x1b), L'\0' < pwVar8[-1])) {
    this = (wstring *)_M_replace_safe(this,param_1,uVar5,param_3,param_4);
  }
  else {
    iVar4 = *(int *)this;
    if ((wchar_t *)(iVar4 + param_1 * 4) < param_3 + param_4) {
      if (param_3 < (wchar_t *)(iVar4 + (param_1 + uVar5) * 4)) {
        wstring((wstring *)local_24,param_3,param_4,aaStack_28);
        pwVar2 = (wstring *)_M_replace_safe(this,param_1,uVar5,local_24[0],param_4);
        if ((allocator *)(local_24[0] + -3) == *(allocator **)(iVar6 + FUN_41ccfb10)) {
          return pwVar2;
        }
        if (*(int *)(iVar7 + 0x41cd14c8) == 0) {
          wVar3 = local_24[0][-1];
          local_24[0][-1] = wVar3 + L'\xffffffff';
        }
        else {
          pwVar8 = local_24[0] + -1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(pwVar8);
            wVar3 = *pwVar8;
            bVar1 = (bool)hasExclusiveAccess(pwVar8);
          } while (!bVar1);
          *pwVar8 = wVar3 + L'\xffffffff';
          DataMemoryBarrier(0x1b);
        }
        if (wVar3 < L'\x01') {
          _Rep::_M_destroy((allocator *)(local_24[0] + -3));
          return pwVar2;
        }
        return pwVar2;
      }
      iVar7 = (param_4 + ((int)param_3 - iVar4 >> 2)) - uVar5;
    }
    else {
      iVar7 = (int)param_3 - iVar4 >> 2;
    }
    _M_mutate(this,param_1,uVar5,param_4);
    iVar6 = *(int *)this;
    if (param_4 == 1) {
      *(undefined4 *)(iVar6 + param_1 * 4) = *(undefined4 *)(iVar6 + iVar7 * 4);
    }
    else if (param_4 != 0) {
      wmemcpy((wchar_t *)(iVar6 + param_1 * 4),(wchar_t *)(iVar6 + iVar7 * 4),param_4);
    }
  }
  return this;
}
