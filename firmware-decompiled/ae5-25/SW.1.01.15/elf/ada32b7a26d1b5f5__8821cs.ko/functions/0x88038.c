// 功能：功能未能确认；可见对 dump_drv_cfg 的调用。
// 名称：proc_get_drv_cfg
// 地址：0x88038
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_drv_cfg(void)

{
  dump_drv_cfg();
  return 0;
}
