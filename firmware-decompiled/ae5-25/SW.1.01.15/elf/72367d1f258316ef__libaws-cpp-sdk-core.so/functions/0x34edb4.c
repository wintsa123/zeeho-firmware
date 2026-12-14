// 功能：CRC32::GetHash：通过内部 Hash 实现虚表偏移 0x14 的 GetHash 读取当前 CRC32 校验值并返回结果数组。
// 名称：GetHash
// 地址：0x34edb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32::GetHash() */

undefined4 Aws::Utils::Crypto::CRC32::GetHash(void)

{
  undefined4 in_r0;
  int *piVar1;
  int in_r1;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(in_r1 + 4));
  (**(code **)(*piVar1 + 0x14))(in_r0,piVar1);
  return in_r0;
}
