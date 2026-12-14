// 功能：标准重试策略的请求结果记账：仅当 Outcome::IsSuccess 为真时调用 RetryQuotaContainer 的配额归还接口，无附加参数重载归还 1 个配额，带附加参数重载把该参数转发给对应接口。（参数：Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>, Aws::Client::AWSError<Aws::Client::CoreErrors> > const&, Aws::Client::AWSError<Aws::Client::CoreErrors> const&）
// 名称：RequestBookkeeping
// 地址：0x380a0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::RequestBookkeeping(Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > const&,
   Aws::Client::AWSError<Aws::Client::CoreErrors> const&) */

void __thiscall
Aws::Client::StandardRetryStrategy::RequestBookkeeping
          (StandardRetryStrategy *this,Outcome *param_1,AWSError *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Client::RetryQuotaContainer,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Client::RetryQuotaContainer,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 4));
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
  }
  return;
}
