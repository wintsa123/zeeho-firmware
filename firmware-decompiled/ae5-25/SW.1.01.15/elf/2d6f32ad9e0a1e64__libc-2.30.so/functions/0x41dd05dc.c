// 功能：功能未能确认；可见对 wcslen、wmemcpy 的调用。
// 名称：wcpcpy
// 地址：0x41dd05dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcpcpy(wchar_t *__dest,wchar_t *__src)

{
  size_t sVar1;
  wchar_t *pwVar2;

  sVar1 = wcslen(__src);
  pwVar2 = wmemcpy(__dest,__src,sVar1 + 1);
  return pwVar2 + sVar1;
}
