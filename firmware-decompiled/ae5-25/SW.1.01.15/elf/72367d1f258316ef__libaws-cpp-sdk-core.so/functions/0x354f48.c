// 功能：CreateCRC32CImplementation：调用 FUN_00353fc4 取 CRC32C 工厂，经虚表偏移 8 创建对应的哈希实现输出 shared_ptr。
// 名称：CreateCRC32CImplementation
// 地址：0x354f48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateCRC32CImplementation() */

Crypto * __thiscall Aws::Utils::Crypto::CreateCRC32CImplementation(Crypto *this)

{
  __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_00353fc4();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::HashFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  (**(code **)(*piVar1 + 8))(this,piVar1);
  return this;
}
