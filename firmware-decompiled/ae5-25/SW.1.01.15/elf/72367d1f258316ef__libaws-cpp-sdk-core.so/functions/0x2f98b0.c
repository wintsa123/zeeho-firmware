// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
// 地址：0x2f98b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

SSOCredentialsClient *
Aws::New<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
          (char *param_1,ClientConfiguration *param_2)

{
  SSOCredentialsClient *pSVar1;

  pSVar1 = New<Aws::Internal::SSOCredentialsClient,Aws::Client::ClientConfiguration&>
                     (param_1,param_2);
  return pSVar1;
}
