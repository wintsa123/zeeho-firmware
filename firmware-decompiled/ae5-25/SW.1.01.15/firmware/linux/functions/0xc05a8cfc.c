// 功能：功能未能确认；可见对 generic_shutdown_super、put_mtd_device 的调用。
// 名称：kill_mtd_super
// 地址：0xc05a8cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void kill_mtd_super(int param_1)

{
  generic_shutdown_super();
  put_mtd_device(*(undefined4 *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}
