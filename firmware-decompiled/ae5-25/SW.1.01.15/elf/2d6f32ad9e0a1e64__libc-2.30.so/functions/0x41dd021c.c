// 功能：功能未能确认；可见对 wcslen、wcsnlen 的调用。
// 名称：wcsncat
// 地址：0x41dd021c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcsncat(wchar_t *__dest,wchar_t *__src,size_t __n)

{
  size_t sVar1;
  size_t __n_00;

  sVar1 = wcslen(__dest);
  __n_00 = wcsnlen(__src,__n);
  (__dest + sVar1)[__n_00] = L'\0';
  wmemcpy(__dest + sVar1,__src,__n_00);
  return __dest;
}
