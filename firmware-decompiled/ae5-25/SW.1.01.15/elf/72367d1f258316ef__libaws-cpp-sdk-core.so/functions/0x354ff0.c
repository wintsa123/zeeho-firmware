// 功能：CreateAES_CBCImplementation(key)：调用 FUN_003541e4 取 AES-CBC 工厂并调用虚表偏移 8 的单参数重载，以密钥缓冲区创建 CBC 加密实现。
// 名称：CreateAES_CBCImplementation
// 地址：0x354ff0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateAES_CBCImplementation(Aws::Utils::CryptoBuffer const&) */

Crypto * __thiscall
Aws::Utils::Crypto::CreateAES_CBCImplementation(Crypto *this,CryptoBuffer *param_1)

{
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_003541e4();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  (**(code **)(*piVar1 + 8))(this,piVar1,param_1);
  return this;
}
