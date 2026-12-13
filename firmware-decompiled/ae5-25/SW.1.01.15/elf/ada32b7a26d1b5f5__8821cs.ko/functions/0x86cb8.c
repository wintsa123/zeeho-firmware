// 功能：功能未能确认；可见对 dump_chplan_id_list 的调用。
// 名称：proc_get_chplan_id_list
// 地址：0x86cb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_chplan_id_list(void)

{
  dump_chplan_id_list();
  return 0;
}
