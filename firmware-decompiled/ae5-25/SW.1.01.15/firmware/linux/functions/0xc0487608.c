// 功能：功能未能确认；可见对 seq_puts、seq_file_path 的调用。
// 名称：swap_show
// 地址：0xc0487608
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 swap_show(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    seq_puts(param_1,"Filename\t\t\t\tType\t\tSize\tUsed\tPriority\n");
    return 0;
  }
  seq_file_path(param_1,*(undefined4 *)(param_2 + 0x84),&DAT_c0751558);
  seq_printf(param_1,&DAT_c0754b38);
  return 0;
}
