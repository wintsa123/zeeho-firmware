// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<1u,std::function<void(aws_signable*)>>
// 地址：0x2e9b3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

function * std::__get_helper<1u,std::function<void(aws_signable*)>>(_Tuple_impl *param_1)

{
  function *pfVar1;

  pfVar1 = __get_helper<1u,std::function<void(aws_signable*)>>(param_1);
  return pfVar1;
}
