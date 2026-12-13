// 功能：功能未能确认；可见对 __woverflow 的调用。
// 名称：putwchar_unlocked
// 地址：0x41dbac8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t putwchar_unlocked(wchar_t __wc)

{
  wint_t wVar1;
  wchar_t *pwVar2;
  int iVar3;

  iVar3 = *(int *)(stdout + 0x5c);
  if ((iVar3 == 0) || (pwVar2 = *(wchar_t **)(iVar3 + 0x10), *(wchar_t **)(iVar3 + 0x14) <= pwVar2))
  {
    wVar1 = __woverflow(stdout,__wc);
    return wVar1;
  }
  *(wchar_t **)(iVar3 + 0x10) = pwVar2 + 1;
  *pwVar2 = __wc;
  return __wc;
}
