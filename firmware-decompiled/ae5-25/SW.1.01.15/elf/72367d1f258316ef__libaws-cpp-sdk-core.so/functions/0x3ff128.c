// 功能：原样返回传入的 param_1。
// 名称：__niter_base<aws_host_address*>
// 地址：0x3ff128
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_host_address* std::__niter_base<aws_host_address*>(aws_host_address*) */

aws_host_address * std::__niter_base<aws_host_address*>(aws_host_address *param_1)

{
  return param_1;
}
