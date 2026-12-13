// 功能：功能未能确认；可见循环处理逻辑。
// 名称：wcsrchr
// 地址：0x41dd036c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcsrchr(wchar_t *__wcs,wchar_t __wc)

{
  wchar_t *pwVar1;
  wchar_t wVar2;

  pwVar1 = (wchar_t *)0x0;
  do {
    wVar2 = *__wcs;
    if (wVar2 == __wc) {
      pwVar1 = __wcs;
    }
    __wcs = __wcs + 1;
  } while (wVar2 != L'\0');
  return pwVar1;
}
