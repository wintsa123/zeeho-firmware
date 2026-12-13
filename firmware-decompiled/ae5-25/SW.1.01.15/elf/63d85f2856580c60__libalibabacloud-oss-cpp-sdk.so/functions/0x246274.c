// 功能：std：复制 backward。
// 名称：copy_backward<long**,long**>
// 地址：0x246274
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long** std::copy_backward<long**, long**>(long**, long**, long**) */

long ** std::copy_backward<long**,long**>(long **param_1,long **param_2,long **param_3)

{
  long **pplVar1;
  long **pplVar2;

  pplVar1 = __miter_base<long**>(param_1);
  pplVar2 = __miter_base<long**>(param_2);
  pplVar1 = __copy_move_backward_a2<false,long**,long**>(pplVar1,pplVar2,param_3);
  return pplVar1;
}
