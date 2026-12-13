// 功能：功能未能确认；可见对 direct_vsnprintf、direct_log_printf 的调用。
// 名称：direct_messages_error
// 地址：0x19b4c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_messages_error(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_220 [516];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  direct_vsnprintf(acStack_220,0x200,param_1,&uStack_c);
  direct_log_printf(0,&DAT_000221d4,acStack_220);
  direct_trace_print_stack(0);
  return;
}
