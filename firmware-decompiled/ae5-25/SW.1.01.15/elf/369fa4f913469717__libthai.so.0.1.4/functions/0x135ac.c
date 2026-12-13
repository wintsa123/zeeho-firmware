// 功能：功能未能确认；可见对 th_uni2tis 的调用。
// 名称：th_wcisthvowel
// 地址：0x135ac
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

ushort th_wcisthvowel(void)

{
  int iVar1;

  iVar1 = th_uni2tis();
  return *(ushort *)(_th_ctype_tbl + iVar1 * 2) & 0x10;
}
