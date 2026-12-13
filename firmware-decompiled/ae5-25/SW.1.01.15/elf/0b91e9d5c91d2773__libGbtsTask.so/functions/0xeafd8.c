// 功能：读取 bt_enable。
// 名称：read_bt_enable
// 地址：0xeafd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000eb002) */

void read_bt_enable(void)

{
  config_read_int("btenable",0xffffffff);
  return;
}
