// 功能：功能未能确认；可见对 disableIRQinterrupts、netlink_table_grab_part_0 的调用。
// 名称：netlink_table_grab
// 地址：0xc0647e30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void netlink_table_grab(void)

{
  disableIRQinterrupts();
  if (_DAT_c084c480 == 0) {
    return;
  }
  netlink_table_grab_part_0();
  return;
}
