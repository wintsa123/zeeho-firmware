// 功能：通过过程链接表转发对 Aws::Client::AWSAuthV4Signer::SignRequest 的调用。
// 名称：SignRequest
// 地址：0x1c7264
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Aws::Client::AWSAuthV4Signer::SignRequest
               (HttpRequest *param_1,char *param_2,char *param_3,bool param_4)

{
  SignRequest(param_1,param_2,param_3,param_4);
  return;
}
