// 功能：通过过程链接表转发对 wcsncpy 的调用。
// 名称：wcsncpy
// 地址：0x1178c
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * wcsncpy(wchar_t *__dest,wchar_t *__src,size_t __n)

{
  wchar_t *pwVar1;

  pwVar1 = wcsncpy(__dest,__src,__n);
  return pwVar1;
}
