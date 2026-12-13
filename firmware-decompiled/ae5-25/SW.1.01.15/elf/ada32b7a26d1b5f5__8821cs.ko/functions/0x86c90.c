// 功能：功能未能确认；可见对 dump_global_op_class 的调用。
// 名称：proc_get_global_op_class
// 地址：0x86c90
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_global_op_class(void)

{
  dump_global_op_class();
  return 0;
}
