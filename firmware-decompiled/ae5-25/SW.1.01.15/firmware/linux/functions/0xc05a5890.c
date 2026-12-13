// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：sg_proc_seq_show_int
// 地址：0xc05a5890
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sg_proc_seq_show_int(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  seq_printf(param_1,&DAT_c0754b44,**(undefined4 **)(param_1 + 0x48),
             *(undefined4 **)(param_1 + 0x48),param_4);
  return 0;
}
