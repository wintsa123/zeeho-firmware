// 功能：功能未能确认；可见对 IsSuccess 的调用。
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
