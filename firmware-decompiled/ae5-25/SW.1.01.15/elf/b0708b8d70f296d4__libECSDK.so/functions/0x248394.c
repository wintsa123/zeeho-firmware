// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 __cxx11::wstring::_M_construct<wchar_t_const*>、_M_compare、operator_delete、wcslen，操作全局量 LAB_00248410，根据条件分支处理，包含循环遍历。
// 名称：do_compare
// 地址：0x248394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*,
   wchar_t const*) const */

int __thiscall
std::__cxx11::collate<wchar_t>::do_compare
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  size_t sVar1;
  int iVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t *local_58;
  int iStack_54;
  wchar_t awStack_50 [4];
  wchar_t *local_40;
  int iStack_3c;
  wchar_t awStack_38 [5];

  local_58 = awStack_50;
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_58,param_1,param_2,0);
  local_40 = awStack_38;
  __cxx11::wstring::_M_construct<wchar_t_const*>(&local_40,param_3,param_4,0);
  pwVar5 = local_58 + iStack_54;
  pwVar6 = local_40 + iStack_3c;
  pwVar3 = local_58;
  pwVar4 = local_40;
  do {
    iVar2 = _M_compare(this,pwVar3,pwVar4);
    if (iVar2 != 0) {
LAB_00248410:
      if (local_40 != awStack_38) {
        operator_delete(local_40);
      }
      if (local_58 != awStack_50) {
        operator_delete(local_58);
      }
      return iVar2;
    }
    sVar1 = wcslen(pwVar3);
    pwVar3 = pwVar3 + sVar1;
    sVar1 = wcslen(pwVar4);
    pwVar4 = pwVar4 + sVar1;
    if (pwVar5 == pwVar3 && pwVar6 == pwVar4) goto LAB_00248410;
    if (pwVar5 == pwVar3) {
      iVar2 = -1;
      goto LAB_00248410;
    }
    if (pwVar6 == pwVar4) {
      iVar2 = 1;
      goto LAB_00248410;
    }
    pwVar3 = pwVar3 + 1;
    pwVar4 = pwVar4 + 1;
  } while( true );
}
