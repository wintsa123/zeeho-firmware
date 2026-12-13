// 功能：功能未能确认；可见对 wcslen、wcscpy 的调用。
// 名称：wcscat
// 地址：0x41dd013c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * wcscat(wchar_t *__dest,wchar_t *__src)

{
  size_t sVar1;

  sVar1 = wcslen(__dest);
  wcscpy(__dest + sVar1,__src);
  return __dest;
}
