// 功能：功能未能确认；可见对 seq_putc、seq_escape 的调用。
// 名称：generic_show_options
// 地址：0xc04a5650
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
generic_show_options(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = *(char **)(*(int *)(param_2 + 0x5c) + 0x278);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    return 0;
  }
  seq_putc(param_1,0x2c,param_3,*pcVar1,param_4);
  seq_escape(param_1,pcVar1,&DAT_c0751558);
  return 0;
}
