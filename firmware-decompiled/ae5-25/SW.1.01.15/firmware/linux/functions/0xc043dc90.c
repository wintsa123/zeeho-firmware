// 功能：将调用转交给 vprintk_emit。
// 名称：vprintk_default
// 地址：0xc043dc90
// 组件：Linux
// 反编译器：Ghidra 12.2

void vprintk_default(undefined4 param_1,undefined4 param_2)

{
  vprintk_emit(0,0xffffffff,0,0,param_1,param_2);
  return;
}
