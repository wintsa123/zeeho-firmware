// 功能：通过过程链接表转发对 wcscmp 的调用。
// 名称：wcscmp
// 地址：0x97ba4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wcscmp(wchar_t *__s1,wchar_t *__s2)

{
  int iVar1;

  iVar1 = wcscmp(__s1,__s2);
  return iVar1;
}
