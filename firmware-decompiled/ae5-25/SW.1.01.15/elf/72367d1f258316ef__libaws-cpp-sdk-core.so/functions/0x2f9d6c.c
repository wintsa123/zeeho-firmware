// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,aws_signable*,std::function<void(aws_signable*)>>
// 地址：0x2f9d6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_signable **
std::__get_helper<0u,aws_signable*,std::function<void(aws_signable*)>>(_Tuple_impl *param_1)

{
  aws_signable **ppaVar1;

  ppaVar1 = __get_helper<0u,aws_signable*,std::function<void(aws_signable*)>>(param_1);
  return ppaVar1;
}
