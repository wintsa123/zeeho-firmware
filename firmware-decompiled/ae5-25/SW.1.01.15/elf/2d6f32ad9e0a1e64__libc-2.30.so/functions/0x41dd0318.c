// 功能：功能未能确认；可见对 wcsnlen、wmemset 的调用。
// 名称：wcsncpy
// 地址：0x41dd0318
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcsncpy(wchar_t *__dest,wchar_t *__src,size_t __n)

{
  size_t __n_00;
  wchar_t *pwVar1;

  __n_00 = wcsnlen(__src,__n);
  if (__n != __n_00) {
    wmemset(__dest + __n_00,L'\0',__n - __n_00);
  }
  pwVar1 = wmemcpy(__dest,__src,__n_00);
  return pwVar1;
}
