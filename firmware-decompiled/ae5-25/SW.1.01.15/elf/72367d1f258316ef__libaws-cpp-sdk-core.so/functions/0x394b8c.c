// 功能：功能未能确认；可见对 GetError 的调用。
// 名称：FUN_00394b8c
// 地址：0x394b8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00394b8c(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*param_1 + 0x3c));
  pcVar3 = *(code **)(*piVar1 + 0xc);
  uVar2 = Aws::Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)param_1[1]);
  uVar2 = (*pcVar3)(piVar1,uVar2,*(undefined4 *)param_1[2]);
  return uVar2;
}
