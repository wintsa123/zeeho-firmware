// 功能：功能未能确认；可见循环处理逻辑。
// 名称：wcschr
// 地址：0x41dd0154
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcschr(wchar_t *__wcs,wchar_t __wc)

{
  wchar_t wVar1;

  do {
    wVar1 = *__wcs;
    if (wVar1 == __wc) {
      return __wcs;
    }
    __wcs = __wcs + 1;
  } while (wVar1 != L'\0');
  return (wchar_t *)0x0;
}
