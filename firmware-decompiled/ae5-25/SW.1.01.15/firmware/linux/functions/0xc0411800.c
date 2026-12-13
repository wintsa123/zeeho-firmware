// 功能：更新 vsyscall_tz。
// 名称：update_vsyscall_tz
// 地址：0xc0411800
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_vsyscall_tz(void)

{
  DAT_c0835038 = _DAT_c083fe00;
  DAT_c083503c = _DAT_c083fe04;
  flush_dcache_page(_DAT_c08424f8 + 0x106a0);
  return;
}
