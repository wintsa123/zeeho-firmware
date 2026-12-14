// 功能：按需请求加载 nf_logger 模块：若指定协议族的 logger 槽为空，则调用 __request_module(1,'nf-logger-%u-%u',pf,pf?) 触发模块加载。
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
