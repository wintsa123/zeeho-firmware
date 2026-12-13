// 功能：功能未能确认；可见对 direct_vsnprintf、DirectResultString 的调用。
// 名称：direct_messages_derror
// 地址：0x19b8c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_messages_derror(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char acStack_220 [516];
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  direct_vsnprintf(acStack_220,0x200,param_2,&uStack_8);
  uVar1 = DirectResultString(param_1);
  direct_log_printf(0,"(!) %s    --> %s\n",acStack_220,uVar1);
  direct_trace_print_stack(0);
  return;
}
