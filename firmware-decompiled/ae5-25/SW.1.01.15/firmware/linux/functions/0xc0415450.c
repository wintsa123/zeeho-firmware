// 功能：功能未能确认；可见对 diag_printf 的调用。
// 名称：diagTraceLine
// 地址：0xc0415450
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
diagTraceLine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  diag_printf("[%s:%d] line\n",param_1,param_2,param_4,param_4);
  return 0;
}
