// 功能：实现 _Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>：清理、释放相关资源或注销对象；调用 std::_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>、__destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>，返回处理结果。
// 名称：_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x2e9e58
// 组件：libaws-cpp-sdk-s3.so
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
