// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：poll_init
// 地址：0x27880
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void poll_init(undefined4 param_1,undefined4 param_2)

{
  DAT_0004935c = 0;
  DAT_00049364 = param_2;
  poll_idle_timeout = param_1;
  bw_debug(stdout,"poll_init: state %d, timeout %d ms,timeout=%d",0,param_2,param_2);
  return;
}
