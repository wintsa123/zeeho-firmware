// 功能：调用 HttpClient::MakeRequest，传入请求、写限流器与读限流器，返回响应 Outcome。
// 名称：MakeHttpRequest
// 地址：0x39b34c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::MakeHttpRequest(std::shared_ptr<Aws::Http::HttpRequest>&) const */

shared_ptr * Aws::Client::AWSClient::MakeHttpRequest(shared_ptr *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_r1;
  undefined4 in_r2;
  code *pcVar4;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(in_r1 + 0x2c));
  pcVar4 = *(code **)(*piVar1 + 8);
  uVar2 = std::__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
          ::get((__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
                 *)(in_r1 + 0x4c));
  uVar3 = std::__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
          ::get((__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
                 *)(in_r1 + 0x44));
  (*pcVar4)(param_1,piVar1,in_r2,uVar2,uVar3);
  return param_1;
}
