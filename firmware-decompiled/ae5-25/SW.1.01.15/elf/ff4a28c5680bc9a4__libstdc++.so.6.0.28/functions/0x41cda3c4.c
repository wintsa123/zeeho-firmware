// 功能：实现 do_transform：构造异常对象并抛出异常；调用 __cxx11::wstring::_M_construct<wchar_t_const*>、__cxa_throw_bad_array_new_length、operator_new__、_M_transform、operator_delete__，使用字符串 "basic_string::append"，根据条件分支处理，包含循环遍历。
// 名称：do_transform
// 地址：0x41cda3c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::do_transform(wchar_t const*, wchar_t const*) const */

wchar_t * std::__cxx11::collate<wchar_t>::do_transform(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t *pwVar1;
  uint uVar2;
  size_t sVar3;
  int in_r2;
  wchar_t wVar4;
  int in_r3;
  wchar_t *pwVar5;
  uint uVar6;
  wchar_t *__s;
  wchar_t wVar7;
  wchar_t *pwVar8;
  wchar_t *local_40;
  int local_3c;
  wchar_t awStack_38 [5];

  *param_1 = (wchar_t)(param_1 + 2);
  param_1[1] = L'\0';
  param_1[2] = L'\0';
  local_40 = awStack_38;
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_40);
  __s = local_40;
  uVar6 = in_r3 - in_r2 >> 1;
  pwVar8 = local_40 + local_3c;
  if (0x1ffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  pwVar1 = operator_new__(uVar6 << 2);
  while( true ) {
    uVar2 = _M_transform((collate<wchar_t> *)param_2,pwVar1,__s,uVar6);
    if (uVar6 <= uVar2) {
      uVar6 = uVar2 + 1;
      operator_delete__(pwVar1);
      if (0x1ffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pwVar1 = operator_new__(uVar6 * 4);
      uVar2 = _M_transform((collate<wchar_t> *)param_2,pwVar1,__s,uVar6);
    }
    if ((uint)(0xfffffffU - param_1[1]) < uVar2) break;
    __cxx11::wstring::_M_append((wstring *)param_1,pwVar1,uVar2);
    sVar3 = wcslen(__s);
    if (pwVar8 == __s + sVar3) {
      operator_delete__(pwVar1);
      if (local_40 != awStack_38) {
        operator_delete(local_40);
      }
      return param_1;
    }
    __s = __s + sVar3 + 1;
    pwVar5 = (wchar_t *)*param_1;
    wVar7 = param_1[1];
    if (param_1 + 2 == pwVar5) {
      wVar4 = L'\x03';
    }
    else {
      wVar4 = param_1[2];
    }
    if ((uint)wVar4 < (uint)(wVar7 + L'\x01')) {
      __cxx11::wstring::_M_mutate((wstring *)param_1,wVar7,0,(wchar_t *)0x0,1);
      pwVar5 = (wchar_t *)*param_1;
    }
    pwVar5[wVar7] = L'\0';
    param_1[1] = wVar7 + L'\x01';
    pwVar5[wVar7 + L'\x01'] = L'\0';
  }
                    /* WARNING: Subroutine does not return */
  __throw_length_error("basic_string::append");
}
