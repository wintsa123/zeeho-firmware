// 功能：实现 assign：设置、写入或发送数据；调用 std::wstring::assign、__throw_length_error、_M_replace_safe、DataMemoryBarrier、wmemmove，使用字符串 "basic_string::assign"，并访问全局量 LAB_41ccec20，根据条件分支处理。
// 名称：assign
// 地址：0x41ccebfc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::assign(wchar_t const*, unsigned int) */

wstring * __thiscall std::wstring::assign(wstring *this,wchar_t *param_1,uint param_2)

{
  uint uVar1;
  wchar_t *pwVar2;
  wstring *pwVar3;
  wchar_t wVar4;

  pwVar2 = *(wchar_t **)this;
  wVar4 = pwVar2[-3];
  if (0xffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::assign");
  }
  if ((param_1 < pwVar2) || (pwVar2 + wVar4 < param_1)) {
LAB_41ccec20:
    pwVar3 = (wstring *)_M_replace_safe(this,0,wVar4,param_1,param_2);
    return pwVar3;
  }
  DataMemoryBarrier(0x1b);
  if (L'\0' < pwVar2[-1]) {
    wVar4 = *(wchar_t *)(*(int *)this + -0xc);
    goto LAB_41ccec20;
  }
  pwVar2 = *(wchar_t **)this;
  uVar1 = (int)param_1 - (int)pwVar2 >> 2;
  if (uVar1 < param_2) {
    if (uVar1 == 0) goto LAB_41ccec6c;
    if (param_2 != 1) {
      if (param_2 != 0) {
        wmemmove(pwVar2,param_1,param_2);
        pwVar2 = *(wchar_t **)this;
      }
      goto LAB_41ccec6c;
    }
  }
  else if (param_2 != 1) {
    if (param_2 != 0) {
      wmemcpy(pwVar2,param_1,param_2);
      pwVar2 = *(wchar_t **)this;
    }
    goto LAB_41ccec6c;
  }
  *pwVar2 = *param_1;
LAB_41ccec6c:
  if (pwVar2 == (wchar_t *)(_Rep::_S_empty_rep_storage + 0xc)) {
    return this;
  }
  pwVar2[-3] = param_2;
  pwVar2[-1] = L'\0';
  pwVar2[param_2] = L'\0';
  return this;
}
