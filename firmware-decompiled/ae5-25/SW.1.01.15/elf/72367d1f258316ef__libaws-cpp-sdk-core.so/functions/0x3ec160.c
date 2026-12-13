// 功能：原样返回传入的 param_1。
// 名称：__niter_base<Aws::Crt::JsonView*>
// 地址：0x3ec160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::JsonView* std::__niter_base<Aws::Crt::JsonView*>(Aws::Crt::JsonView*) */

JsonView * std::__niter_base<Aws::Crt::JsonView*>(JsonView *param_1)

{
  return param_1;
}
