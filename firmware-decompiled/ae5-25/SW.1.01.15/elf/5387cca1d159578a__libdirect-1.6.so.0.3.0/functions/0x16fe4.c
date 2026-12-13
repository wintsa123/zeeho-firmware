// 功能：功能未能确认；可见对 direct_log_domain_vprintf 的调用。
// 名称：direct_debug_at_always
// 地址：0x16fe4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_debug_at_always(undefined4 param_1,undefined4 param_2)

{
  if (*(uint *)(direct_config + 4) < 0xe) {
    return;
  }
  direct_log_domain_vprintf(param_1,0,param_2);
  return;
}
