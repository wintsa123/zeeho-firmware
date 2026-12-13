// 功能：读取 bt_a2dpabort。
// 名称：read_bt_a2dpabort
// 地址：0xeb5c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000eb5ee) */

void read_bt_a2dpabort(void)

{
  config_read_int("a2dpabort",0xffffffff);
  return;
}
