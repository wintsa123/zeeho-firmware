// 功能：实现 wcscat：处理相关业务逻辑；调用 wcslen、wcscpy，返回处理结果。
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
