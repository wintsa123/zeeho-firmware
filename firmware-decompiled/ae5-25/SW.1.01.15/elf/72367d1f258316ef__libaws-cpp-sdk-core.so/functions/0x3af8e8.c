// 功能：分配 STS 凭据客户端并用传入的客户端配置转发构造，返回带 Deleter 的 unique_ptr。
// 名称：MakeUnique<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
// 地址：0x3af8e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::STSCredentialsClient,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >
   Aws::MakeUnique<Aws::Internal::STSCredentialsClient, Aws::Client::ClientConfiguration&>(char
   const*, Aws::Client::ClientConfiguration&) */

Aws * __thiscall
Aws::MakeUnique<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
          (Aws *this,char *param_1,ClientConfiguration *param_2)

{
  ClientConfiguration *pCVar1;
  STSCredentialsClient *pSVar2;

  pCVar1 = std::forward<Aws::Client::ClientConfiguration&>((type *)param_2);
  pSVar2 = New<Aws::Internal::STSCredentialsClient,Aws::Client::ClientConfiguration&>
                     (param_1,pCVar1);
  std::
  unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
  ::unique_ptr<Aws::Deleter<Aws::Internal::STSCredentialsClient>,void>
            ((unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
              *)this,pSVar2);
  return this;
}
