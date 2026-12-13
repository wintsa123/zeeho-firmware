// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>&>
// 地址：0x3eef2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::shared_ptr<Aws::Crt::Auth::CredentialsProvider const>&>::type&&
   std::move<std::shared_ptr<Aws::Crt::Auth::CredentialsProvider
   const>&>(std::shared_ptr<Aws::Crt::Auth::CredentialsProvider const>&) */

type * std::move<std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>&>(shared_ptr *param_1)

{
  return (type *)param_1;
}
