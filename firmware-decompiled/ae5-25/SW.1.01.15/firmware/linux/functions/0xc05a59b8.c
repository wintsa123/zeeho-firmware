// 功能：功能未能确认；可见对 seq_puts 的调用。
// 名称：sg_proc_seq_show_devhdr
// 地址：0xc05a59b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sg_proc_seq_show_devhdr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  seq_puts(param_1,"host\tchan\tid\tlun\ttype\topens\tqdepth\tbusy\tonline\n",param_3,param_4,
           param_4);
  return 0;
}
