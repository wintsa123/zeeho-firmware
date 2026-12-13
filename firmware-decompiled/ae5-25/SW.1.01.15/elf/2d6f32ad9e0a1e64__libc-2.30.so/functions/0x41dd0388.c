// 功能：功能未能确认；可见循环处理逻辑。
// 名称：wcsspn
// 地址：0x41dd0388
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t wcsspn(wchar_t *__wcs,wchar_t *__accept)

{
  size_t sVar1;
  wchar_t *pwVar2;
  wchar_t wVar3;
  wchar_t wVar4;

  wVar4 = *__wcs;
  if (wVar4 == L'\0') {
    sVar1 = 0;
  }
  else {
    sVar1 = 0;
    while (*__accept != L'\0') {
      pwVar2 = __accept;
      wVar3 = *__accept;
      while (wVar4 != wVar3) {
        pwVar2 = pwVar2 + 1;
        wVar3 = *pwVar2;
        if (wVar3 == L'\0') {
          return sVar1;
        }
      }
      __wcs = __wcs + 1;
      wVar4 = *__wcs;
      sVar1 = sVar1 + 1;
      if (wVar4 == L'\0') {
        return sVar1;
      }
    }
  }
  return sVar1;
}
