// 功能：将调用转交给 xfrm_output_resume。
// 名称：xfrm_output2
// 地址：0xc0690d30
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_output2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xfrm_output_resume(param_3,1);
  return;
}
