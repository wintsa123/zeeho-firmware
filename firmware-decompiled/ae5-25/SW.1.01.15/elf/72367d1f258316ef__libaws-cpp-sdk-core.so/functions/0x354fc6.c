// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：CreateSha256HMACImplementation
// 地址：0x354fc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::CreateSha256HMACImplementation() */

Crypto * __thiscall Aws::Utils::Crypto::CreateSha256HMACImplementation(Crypto *this)

{
  __shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  *this_00;
  int *piVar1;

  this_00 = (__shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
             *)FUN_0035415c();
  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Utils::Crypto::HMACFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->(this_00);
  (**(code **)(*piVar1 + 8))(this,piVar1);
  return this;
}
