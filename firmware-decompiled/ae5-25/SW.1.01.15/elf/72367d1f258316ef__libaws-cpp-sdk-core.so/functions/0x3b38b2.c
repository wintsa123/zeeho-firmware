// 功能：构造 Outcome 对象。
// 名称：Outcome
// 地址：0x3b38b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint, Aws::Client::AWSError<Aws::Client::CoreErrors>
   >::Outcome(Aws::Endpoint::AWSEndpoint&&) */

Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> * __thiscall
Aws::Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
Outcome(Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *this,
       AWSEndpoint *param_1)

{
  AWSEndpoint *pAVar1;

  pAVar1 = std::forward<Aws::Endpoint::AWSEndpoint>((type *)param_1);
  Endpoint::AWSEndpoint::AWSEndpoint((AWSEndpoint *)this,pAVar1);
  Client::AWSError<Aws::Client::CoreErrors>::AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x100));
  this[0x1ac] = (Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>)
                0x1;
  *(undefined4 *)(this + 0x1b0) = 0;
  return this;
}
