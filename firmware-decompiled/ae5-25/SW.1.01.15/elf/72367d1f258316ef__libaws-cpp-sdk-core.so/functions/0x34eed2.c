// 功能：CRC32C::Update：通过内部 Hash 实现虚表偏移 0x10 的 Update 接口把缓冲区数据加入 CRC32C 累积状态。
// 名称：Update
// 地址：0x34eed2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CRC32C::Update(unsigned char*, unsigned int) */

void __thiscall Aws::Utils::Crypto::CRC32C::Update(CRC32C *this,uchar *param_1,uint param_2)

{
  int *piVar1;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 4));
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1,param_2);
  return;
}
