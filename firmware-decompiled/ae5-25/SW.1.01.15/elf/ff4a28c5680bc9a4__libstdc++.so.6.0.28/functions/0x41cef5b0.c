// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wistream::sentry::sentry、wios::clear，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41cef5b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, wchar_t&) */

wistream * std::operator>>(wistream *param_1,wchar_t *param_2)

{
  int *piVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  sentry local_14 [8];

  wistream::sentry::sentry(local_14,param_1,false);
  if (local_14[0] != (sentry)0x0) {
    piVar1 = *(int **)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x7c);
    pwVar3 = (wchar_t *)piVar1[2];
    if (pwVar3 < (wchar_t *)piVar1[3]) {
      wVar2 = *pwVar3;
      piVar1[2] = (int)(pwVar3 + 1);
    }
    else {
      wVar2 = (**(code **)(*piVar1 + 0x28))();
    }
    if (wVar2 == L'\xffffffff') {
      wios::clear((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)),
                  *(uint *)((wios *)(param_1 + *(int *)(*(int *)param_1 + -0xc)) + 0x14) | 6);
      return param_1;
    }
    *param_2 = wVar2;
  }
  return param_1;
}
