// 功能：功能未能确认；可见对 warn_slowpath_null、disableIRQinterrupts 的调用。
// 名称：smp_call_function_single
// 地址：0xc0451edc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smp_call_function_single(int param_1,code *param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    warn_slowpath_null("kernel/up.c",0x10);
  }
  disableIRQinterrupts();
  (*param_2)(param_3);
  return 0;
}
