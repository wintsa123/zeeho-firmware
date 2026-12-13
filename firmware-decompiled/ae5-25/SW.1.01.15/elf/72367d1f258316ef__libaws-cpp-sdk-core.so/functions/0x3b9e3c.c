// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Deleter<Aws::Internal::STSCredentialsClient>>
// 地址：0x3b9e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<Aws::Internal::STSCredentialsClient>&&
   std::forward<Aws::Deleter<Aws::Internal::STSCredentialsClient>
   >(std::remove_reference<Aws::Deleter<Aws::Internal::STSCredentialsClient> >::type&) */

Deleter * std::forward<Aws::Deleter<Aws::Internal::STSCredentialsClient>>(type *param_1)

{
  return (Deleter *)param_1;
}
