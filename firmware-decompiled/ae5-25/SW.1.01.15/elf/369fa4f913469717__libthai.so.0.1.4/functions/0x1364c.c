// 功能：功能未能确认；可见对 th_uni2tis 的调用。
// 名称：th_wcistaillesscons
// 地址：0x1364c
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_wcistaillesscons(void)

{
  int iVar1;

  iVar1 = th_uni2tis();
  return (*(ushort *)(_th_ctype_tbl + iVar1 * 2) & 0xe) == 2;
}
