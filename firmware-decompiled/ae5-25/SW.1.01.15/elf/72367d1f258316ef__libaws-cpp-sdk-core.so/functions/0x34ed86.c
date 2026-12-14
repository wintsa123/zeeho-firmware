// 功能：CRC32::Update：取内部 Hash 实现并通过虚表偏移 0x10 的 Update(data,length) 把输入字节送入 CRC32 状态。
// 名称：Update
// 地址：0x34ed86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32::Update(unsigned char*, unsigned int) */

void __thiscall Aws::Utils::Crypto::CRC32::Update(CRC32 *this,uchar *param_1,uint param_2)

{
  int *piVar1;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 4));
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1,param_2);
  return;
}
