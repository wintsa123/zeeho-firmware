// 功能：功能未能确认；可见对 __init_waitqueue_head 的调用。
// 名称：_rtw_init_completion
// 地址：0x68b2a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_init_completion
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0;
  __init_waitqueue_head(param_1 + 1,"&x->wait",&_LANCHOR2,0,param_4);
  return;
}
