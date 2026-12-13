// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：CreateAES_KeyWrapImplementation
// 地址：0x355310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateAES_KeyWrapImplementation(Aws::Utils::CryptoBuffer const&) */

Crypto * __thiscall
Aws::Utils::Crypto::CreateAES_KeyWrapImplementation(Crypto *this,CryptoBuffer *param_1)

{
  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_0035437c();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::SymmetricCipherFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  (**(code **)(*piVar1 + 8))(this,piVar1,param_1);
  return this;
}
