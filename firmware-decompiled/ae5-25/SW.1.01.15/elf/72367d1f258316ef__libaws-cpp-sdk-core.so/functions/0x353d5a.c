// 功能：Sha256HMAC::Calculate(key,data)：取内部 HMAC 实现的 shared_ptr，通过虚表偏移 8 的 Calculate 接口传入密钥与数据，返回 32 字节 HMAC-SHA256 结果数组。
// 名称：Calculate
// 地址：0x353d5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::Sha256HMAC::Calculate(Aws::Utils::Array<unsigned char> const&,
   Aws::Utils::Array<unsigned char> const&) */

Array * Aws::Utils::Crypto::Sha256HMAC::Calculate(Array *param_1,Array *param_2)

{
  int *piVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::HMAC,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Utils::Crypto::HMAC,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(param_2 + 4));
  (**(code **)(*piVar1 + 8))(param_1,piVar1,in_r2,in_r3);
  return param_1;
}
