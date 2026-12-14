// 功能：从上下文取 HttpClient(+0x2c)，读取写/读限流器（+0x44/+0x4c），调用其虚表 +8 的 MakeRequest 并返回响应 Outcome。
// 名称：FUN_003974d0
// 地址：0x3974d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003974d0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*param_2 + 0x2c));
  pcVar4 = *(code **)(*piVar1 + 8);
  iVar5 = param_2[1];
  uVar2 = std::__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
          ::get((__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
                 *)(*param_2 + 0x4c));
  uVar3 = std::__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
          ::get((__shared_ptr<Aws::Utils::RateLimits::RateLimiterInterface,(__gnu_cxx::_Lock_policy)2>
                 *)(*param_2 + 0x44));
  (*pcVar4)(param_1,piVar1,iVar5,uVar2,uVar3);
  return param_1;
}
