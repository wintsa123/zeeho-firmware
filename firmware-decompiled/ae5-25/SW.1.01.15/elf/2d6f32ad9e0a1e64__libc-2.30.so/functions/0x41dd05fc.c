// 功能：实现 wcpncpy：处理相关业务逻辑；调用 wcsnlen、wmemcpy、wmemset，根据条件分支处理，返回处理结果。
// 名称：wcpncpy
// 地址：0x41dd05fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcpncpy(wchar_t *__dest,wchar_t *__src,size_t __n)

{
  size_t __n_00;
  wchar_t *pwVar1;

  __n_00 = wcsnlen(__src,__n);
  wmemcpy(__dest,__src,__n_00);
  if (__n == __n_00) {
    return __dest + __n_00;
  }
  pwVar1 = wmemset(__dest + __n_00,L'\0',__n - __n_00);
  return pwVar1;
}
