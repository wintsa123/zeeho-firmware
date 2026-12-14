// 功能：实现 replace：处理相关业务逻辑；调用 std::wstring::replace、__throw_out_of_range_fmt、__pos、size、__throw_length_error，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：replace
// 地址：0x29d7d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::replace(unsigned int, unsigned int, wchar_t const*, unsigned int) */

wstring * __thiscall
std::wstring::replace(wstring *this,uint param_1,uint param_2,wchar_t *param_3,uint param_4)

{
  wstring *pwVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  wchar_t wVar6;
  allocator aaStack_28 [4];
  wchar_t *local_24;

  pwVar2 = *(wchar_t **)this;
  wVar6 = pwVar2[-3];
  if ((uint)wVar6 < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1,wVar6);
  }
  uVar4 = wVar6 - param_1;
  if (param_2 <= (uint)(wVar6 - param_1)) {
    uVar4 = param_2;
  }
  if ((uint)((0xffffffe - wVar6) + uVar4) < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::replace");
  }
  if (((param_3 < pwVar2) || (pwVar2 + wVar6 < param_3)) ||
     (DataMemoryBarrier(0x1b), L'\0' < pwVar2[-1])) {
    this = (wstring *)_M_replace_safe(this,param_1,uVar4,param_3,param_4);
  }
  else {
    iVar5 = *(int *)this;
    if ((wchar_t *)(iVar5 + param_1 * 4) < param_3 + param_4) {
      if (param_3 < (wchar_t *)(iVar5 + (param_1 + uVar4) * 4)) {
        wstring((wstring *)&local_24,param_3,param_4,aaStack_28);
        pwVar1 = (wstring *)_M_replace_safe(this,param_1,uVar4,local_24,param_4);
        if (local_24 + -3 == (wchar_t *)_Rep::_S_empty_rep_storage) {
          return pwVar1;
        }
        FUN_0029c37c(local_24 + -3,aaStack_28);
        return pwVar1;
      }
      iVar5 = (((int)param_3 - iVar5 >> 2) - uVar4) + param_4;
    }
    else {
      iVar5 = (int)param_3 - iVar5 >> 2;
    }
    _M_mutate(this,param_1,uVar4,param_4);
    iVar3 = *(int *)this;
    if (param_4 == 1) {
      *(undefined4 *)(iVar3 + param_1 * 4) = *(undefined4 *)(iVar3 + iVar5 * 4);
    }
    else if (param_4 != 0) {
      wmemcpy((wchar_t *)(iVar3 + param_1 * 4),(wchar_t *)(iVar3 + iVar5 * 4),param_4);
    }
  }
  return this;
}
