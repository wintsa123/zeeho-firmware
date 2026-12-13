// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_41ccfb10
// 地址：0x41ccfb10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

wstring * FUN_41ccfb10(allocator *param_1,wchar_t *param_2,wchar_t *param_3,undefined4 *param_4)

{
  bool bVar1;
  wchar_t wVar2;
  wstring *pwVar3;
  uint unaff_r5;
  uint unaff_r7;
  int unaff_r8;
  allocator *unaff_r9;
  wstring wStack0000000c;

  pwVar3 = (wstring *)(unaff_r7 - (int)param_4);
  if (-1 < (int)param_1) {
    if (-1 < (int)param_1) {
      if ((int)param_1 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pwVar3 = (wstring *)
               std::wstring::replace
                         ((wstring *)param_1,(uint)param_2,(uint)param_3,(wchar_t *)*param_4,
                          ((wchar_t *)*param_4)[-3]);
      return pwVar3;
    }
    std::wstring::wstring(&wStack0000000c,param_2,(uint)param_3,unaff_r9);
    pwVar3 = (wstring *)
             std::wstring::_M_replace_safe(pwVar3,(uint)param_1,unaff_r5,_wStack0000000c,unaff_r7);
    param_1 = (allocator *)(_wStack0000000c + -3);
    if (param_1 == (allocator *)*(wstring **)(unaff_r8 + FUN_41ccfb10)) {
      return pwVar3;
    }
    param_3 = _wStack0000000c;
    if (*(int *)(unaff_r8 + 0x1afc) == 0) {
      wVar2 = _wStack0000000c[-1];
      _wStack0000000c[-1] = wVar2 + L'\xffffffff';
      goto LAB_41ccfac0;
    }
  }
  param_3 = param_3 + -1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_3);
    wVar2 = *param_3;
    bVar1 = (bool)hasExclusiveAccess(param_3);
  } while (!bVar1);
  *param_3 = wVar2 + L'\xffffffff';
  DataMemoryBarrier(0x1b);
LAB_41ccfac0:
  if (wVar2 < L'\x01') {
    std::wstring::_Rep::_M_destroy(param_1);
  }
  return pwVar3;
}
