// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
// 地址：0x3b9bf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient* Aws::New<Aws::Internal::SSOCredentialsClient,
   Aws::Client::ClientConfiguration&>(char const*, Aws::Client::ClientConfiguration&) */

SSOCredentialsClient *
Aws::New<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
          (char *param_1,ClientConfiguration *param_2)

{
  void *pvVar1;
  ClientConfiguration *pCVar2;
  SSOCredentialsClient *this;

  pvVar1 = (void *)Malloc(param_1,0x78);
  pCVar2 = std::forward<Aws::Client::ClientConfiguration&>((type *)param_2);
  this = operator_new(0x78,pvVar1);
  Internal::SSOCredentialsClient::SSOCredentialsClient(this,pCVar2);
  return this;
}
