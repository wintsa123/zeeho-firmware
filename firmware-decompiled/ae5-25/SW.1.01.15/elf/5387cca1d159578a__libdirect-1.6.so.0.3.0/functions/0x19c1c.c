// 功能：实现 direct_messages_dlerror：处理相关业务逻辑；调用 direct_vsnprintf、direct_log_printf、direct_trace_print_stack，使用字符串 "(!) %s --> %s "。
// 名称：direct_messages_dlerror
// 地址：0x19c1c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_messages_dlerror(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_220 [516];
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  direct_vsnprintf(acStack_220,0x200,param_2,&uStack_8);
  direct_log_printf(0,"(!) %s    --> %s\n",acStack_220,param_1);
  direct_trace_print_stack(0);
  return;
}
