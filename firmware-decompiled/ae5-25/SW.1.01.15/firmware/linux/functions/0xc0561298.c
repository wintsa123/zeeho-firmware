// 功能：将调用转交给 mod_timer。
// 名称：blank_screen_t
// 地址：0xc0561298
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05612a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void blank_screen_t(void)

{
  mod_timer(&DAT_c081e7d8,DAT_c081e848 * 100 + -30000);
  return;
}
