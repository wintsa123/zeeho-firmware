// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
// 地址：0x1bad6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>
               (shared_ptr *param_1,shared_ptr *param_2)

{
  _Destroy<std::shared_ptr<Aws::Client::AWSAuthSigner>*>(param_1,param_2);
  return;
}
