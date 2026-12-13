// 功能：功能未能确认；可见对 diag_printf、vprintk 的调用。
// 名称：diagTrace
// 地址：0xc04154b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 diagTrace(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  diag_printf("[%s:%d]",param_1,param_2);
  vprintk(param_3,&uStack_4);
  return 0;
}
