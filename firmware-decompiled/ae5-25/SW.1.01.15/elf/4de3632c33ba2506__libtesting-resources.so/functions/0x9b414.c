// 功能：通过过程链接表转发对 wcsstr 的调用。
// 名称：wcsstr
// 地址：0x9b414
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * wcsstr(wchar_t *__haystack,wchar_t *__needle)

{
  wchar_t *pwVar1;

  pwVar1 = wcsstr(__haystack,__needle);
  return pwVar1;
}
