// 功能：功能未能确认；可见对 dump_chplan_ver 的调用。
// 名称：proc_get_chplan_ver
// 地址：0x86c9a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_chplan_ver(void)

{
  dump_chplan_ver();
  return 0;
}
