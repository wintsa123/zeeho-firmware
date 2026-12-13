// 功能：功能未能确认；通过 *piVar2 + 8 处的函数指针间接调用。
// 名称：FUN_001877ca
// 地址：0x1877ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001877ca(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;

  bVar1 = std::operator==((shared_ptr *)(param_1 + 0x148),(_func_decltype_nullptr *)0x0);
  if (!bVar1) {
    piVar2 = (int *)std::
                    __shared_ptr_access<AlibabaCloud::OSS::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<AlibabaCloud::OSS::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)(param_1 + 0x148));
    (**(code **)(*piVar2 + 8))(piVar2,param_2);
  }
  return bVar1;
}
