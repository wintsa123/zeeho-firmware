// 功能：实现 direct_messages_once：处理相关业务逻辑；调用 direct_vsnprintf、direct_log_printf、s、direct_trace_print_stack，使用字符串 "(!!!) *** ONCE [%s] *** [%s:%d in %s()] "。
// 名称：direct_messages_once
// 地址：0x19c60
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_messages_once
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;
  char acStack_218 [512];

  direct_vsnprintf(acStack_218,0x200,param_4,&param_5);
  direct_log_printf(0," (!!!)  *** ONCE [%s] *** [%s:%d in %s()]\n",acStack_218,param_2,param_3,
                    param_1);
  direct_trace_print_stack(0);
  return;
}
