// 功能：原样返回传入的 param_1。
// 名称：__niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x2febb6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthSigner>*
   std::__niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(std::shared_ptr<Aws::Client::AWSAuthSigner>*)
    */

shared_ptr * std::__niter_base<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(shared_ptr *param_1)

{
  return param_1;
}
