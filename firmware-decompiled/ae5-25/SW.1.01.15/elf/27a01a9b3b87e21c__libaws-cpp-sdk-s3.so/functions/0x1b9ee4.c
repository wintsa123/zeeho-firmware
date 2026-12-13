// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<1u,Aws::Deleter<std::thread>>
// 地址：0x1b9ee4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Deleter * std::__get_helper<1u,Aws::Deleter<std::thread>>(_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = __get_helper<1u,Aws::Deleter<std::thread>>(param_1);
  return pDVar1;
}
