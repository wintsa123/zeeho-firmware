// 功能：读取 random_long。
// 名称：get_random_long
// 地址：0xc056958c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_random_long(void)

{
  int iVar1;

  if ((DAT_c0821150 & 0xf) == 0) {
    _extract_crng_constprop_0(&DAT_c0821110);
    DAT_c0821150 = 1;
    return 0;
  }
  iVar1 = DAT_c0821150 * 4;
  DAT_c0821150 = DAT_c0821150 + 1;
  return *(undefined4 *)(&DAT_c0821110 + iVar1);
}
