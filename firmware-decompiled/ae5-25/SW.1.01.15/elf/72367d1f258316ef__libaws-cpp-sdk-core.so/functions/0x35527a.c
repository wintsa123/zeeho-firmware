// 功能：功能未能确认；通过 *piVar1 + 0x10 处的函数指针间接调用。
// 名称：CreateAES_GCMImplementation
// 地址：0x35527a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateAES_GCMImplementation(Aws::Utils::CryptoBuffer const&,
   Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer const&, Aws::Utils::CryptoBuffer
   const&) */

Crypto * __thiscall
Aws::Utils::Crypto::CreateAES_GCMImplementation
          (Crypto *this,CryptoBuffer *param_1,CryptoBuffer *param_2,CryptoBuffer *param_3,
          CryptoBuffer *param_4)

{
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_003542f4();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  (**(code **)(*piVar1 + 0x10))(this,piVar1,param_1,param_2,param_3,param_4);
  return this;
}
