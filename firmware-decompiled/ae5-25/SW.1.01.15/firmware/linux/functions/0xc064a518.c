// 功能：功能未能确认；可见对 __request_module 的调用。
// 名称：nf_logger_request_module
// 地址：0xc064a518
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_logger_request_module(int param_1,int param_2)

{
  if (*(int *)(&DAT_c08019a8 + (param_2 + param_1 * 2) * 4) == 0) {
    __request_module(1,"nf-logger-%u-%u",param_1,param_2);
    return;
  }
  return;
}
