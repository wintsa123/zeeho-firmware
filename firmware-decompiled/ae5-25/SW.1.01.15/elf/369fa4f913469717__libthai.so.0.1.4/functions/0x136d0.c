// 功能：功能未能确认；可见对 th_uni2tis 的调用。
// 名称：th_wcisundersplitcons
// 地址：0x136d0
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

bool th_wcisundersplitcons(void)

{
  int iVar1;

  iVar1 = th_uni2tis();
  return (*(ushort *)(_th_ctype_tbl + iVar1 * 2) & 0xe) == 0xe;
}
