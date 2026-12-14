// 功能：销毁 shared_ptr<Aws::Client::AWSAuthSigner> 数组区间元素，递减签名器引用计数。
// 名称：_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x3c3fbe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(std::shared_ptr<Aws::Client::AWSAuthSigner>*,
   std::shared_ptr<Aws::Client::AWSAuthSigner>*) */

void std::_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  _Destroy_aux<false>::__destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_1,param_2);
  return;
}
