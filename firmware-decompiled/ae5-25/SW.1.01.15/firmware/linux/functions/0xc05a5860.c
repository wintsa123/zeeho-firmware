// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：sg_proc_seq_show_version
// 地址：0xc05a5860
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_proc_seq_show_version(undefined4 param_1)

{
  seq_printf(param_1,"%d\t%s [%s]\n",0x7748,"3.5.36","20140603");
  return 0;
}
