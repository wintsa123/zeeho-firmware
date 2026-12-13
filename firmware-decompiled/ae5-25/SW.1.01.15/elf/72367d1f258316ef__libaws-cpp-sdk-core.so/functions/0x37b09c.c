// 功能：功能未能确认；可见对 IsSuccess、IsThrottlingResponse 的调用。
// 名称：RequestBookkeeping
// 地址：0x37b09c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AdaptiveRetryStrategy::RequestBookkeeping(Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > const&,
   Aws::Client::AWSError<Aws::Client::CoreErrors> const&) */

void __thiscall
Aws::Client::AdaptiveRetryStrategy::RequestBookkeeping
          (AdaptiveRetryStrategy *this,Outcome *param_1,AWSError *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  DateTime aDStack_30 [16];
  DateTime aDStack_20 [16];

  iVar2 = Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::IsSuccess((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                       *)param_1);
  if (iVar2 == 0) {
    bVar1 = (bool)IsThrottlingResponse(param_1);
    Utils::DateTime::Now(aDStack_20);
    RetryTokenBucket::UpdateClientSendingRate((RetryTokenBucket *)(this + 0x10),bVar1,aDStack_20);
  }
  else {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Client::RetryQuotaContainer,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Client::RetryQuotaContainer,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(this + 4));
    (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
    Utils::DateTime::Now(aDStack_30);
    RetryTokenBucket::UpdateClientSendingRate((RetryTokenBucket *)(this + 0x10),false,aDStack_30);
  }
  return;
}
