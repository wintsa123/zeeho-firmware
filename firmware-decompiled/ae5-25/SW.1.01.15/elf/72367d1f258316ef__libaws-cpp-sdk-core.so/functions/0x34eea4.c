// 功能：CRC32C::Calculate(istream)：取内部 Hash 实现并通过虚表偏移 0xc 的 Calculate(istream&) 委托返回 CRC32C 流校验结果。
// 名称：Calculate
// 地址：0x34eea4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32C::Calculate(std::istream&) */

istream * Aws::Utils::Crypto::CRC32C::Calculate(istream *param_1)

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
