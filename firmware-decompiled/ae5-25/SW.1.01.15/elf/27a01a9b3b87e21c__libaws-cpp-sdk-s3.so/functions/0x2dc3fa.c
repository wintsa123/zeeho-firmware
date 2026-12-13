// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>
// 地址：0x2dc3fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&&
   std::forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>
   >(std::remove_reference<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain> >::type&)
    */

shared_ptr *
std::forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>(type *param_1)

{
  return param_1;
}
