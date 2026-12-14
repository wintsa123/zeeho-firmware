// 功能：实现 wcschr：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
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
