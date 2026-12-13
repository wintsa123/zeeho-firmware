// 功能：将调用转交给 vprintk_emit。
// 名称：diag_vprintf
// 地址：0xc0415400
// 组件：Linux
// 反编译器：Ghidra 12.2

void diag_vprintf(undefined4 param_1,undefined4 param_2)

{
  vprintk_emit(0,0xffffffff,0,0,param_1,param_2);
  return;
}
