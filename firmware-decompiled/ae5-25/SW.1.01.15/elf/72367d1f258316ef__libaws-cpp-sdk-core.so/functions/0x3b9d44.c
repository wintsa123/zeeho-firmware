// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Internal::STSCredentialsClient*&>
// 地址：0x3b9d44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Internal::STSCredentialsClient*&>::type&&
   std::move<Aws::Internal::STSCredentialsClient*&>(Aws::Internal::STSCredentialsClient*&) */

type * std::move<Aws::Internal::STSCredentialsClient*&>(STSCredentialsClient **param_1)

{
  return (type *)param_1;
}
