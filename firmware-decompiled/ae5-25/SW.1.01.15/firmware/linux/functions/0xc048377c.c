// 功能：设置 iounmap_nonlazy。
// 名称：set_iounmap_nonlazy
// 地址：0xc048377c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_iounmap_nonlazy(void)

{
  _DAT_c0842530 = 0x2001;
  return;
}
