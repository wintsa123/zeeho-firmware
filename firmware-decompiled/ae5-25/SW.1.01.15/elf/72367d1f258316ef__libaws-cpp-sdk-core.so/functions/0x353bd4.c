// 功能：功能未能确认；通过 *piVar1 + 0xc 处的函数指针间接调用。
// 名称：Calculate
// 地址：0x353bd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256::Calculate(std::istream&) */

istream * Aws::Utils::Crypto::Sha256::Calculate(istream *param_1)

{
  int *piVar1;
  int in_r1;
  undefined4 in_r2;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(in_r1 + 4));
  (**(code **)(*piVar1 + 0xc))(param_1,piVar1,in_r2);
  return param_1;
}
