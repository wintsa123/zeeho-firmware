// 功能：将调用转交给 vprintk。
// 名称：diag_printf
// 地址：0xc0415404
// 组件：Linux
// 反编译器：Ghidra 12.2

void diag_printf(undefined4 param_1)

{
  vprintk(param_1);
  return;
}
