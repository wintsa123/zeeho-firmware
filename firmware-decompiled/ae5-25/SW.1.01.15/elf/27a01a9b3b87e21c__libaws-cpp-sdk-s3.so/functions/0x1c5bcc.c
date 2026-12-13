// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,std::thread*,Aws::Deleter<std::thread>>
// 地址：0x1c5bcc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

thread ** std::__get_helper<0u,std::thread*,Aws::Deleter<std::thread>>(_Tuple_impl *param_1)

{
  thread **pptVar1;

  pptVar1 = __get_helper<0u,std::thread*,Aws::Deleter<std::thread>>(param_1);
  return pptVar1;
}
