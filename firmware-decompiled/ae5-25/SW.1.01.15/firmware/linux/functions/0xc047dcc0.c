// 功能：初始化 admin_reserve。
// 名称：init_admin_reserve
// 地址：0xc047dcc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_admin_reserve(void)

{
  DAT_c0800914 = (_DAT_c0842418 & 0x3fffffff) >> 3;
  if (0x1fff < DAT_c0800914) {
    DAT_c0800914 = 0x2000;
  }
  return 0;
}
