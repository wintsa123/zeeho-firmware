// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>
// 地址：0x3baad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&
   std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(std::remove_reference<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>::type&)
    */

PayloadSigningPolicy *
std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(type *param_1)

{
  return param_1;
}
