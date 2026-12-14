// 功能：CreateAES_CTRImplementation(key)：调用 FUN_0035426c 取 AES-CTR 工厂并调用虚表偏移 8 的单参数重载，以密钥缓冲区创建 CTR 加密实现。
// 名称：CreateAES_CTRImplementation
// 地址：0x355106
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateAES_CTRImplementation(Aws::Utils::CryptoBuffer const&) */

Crypto * __thiscall
Aws::Utils::Crypto::CreateAES_CTRImplementation(Crypto *this,CryptoBuffer *param_1)

{
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_0035426c();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  (**(code **)(*piVar1 + 8))(this,piVar1,param_1);
  return this;
}
