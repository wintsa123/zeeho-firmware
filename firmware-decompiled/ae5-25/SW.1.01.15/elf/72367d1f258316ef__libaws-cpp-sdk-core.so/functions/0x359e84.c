// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Utils::Crypto::SymmetricCipherFactory*&>
// 地址：0x359e84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Utils::Crypto::SymmetricCipherFactory*&>::type&&
   std::move<Aws::Utils::Crypto::SymmetricCipherFactory*&>(Aws::Utils::Crypto::SymmetricCipherFactory*&)
    */

type * std::move<Aws::Utils::Crypto::SymmetricCipherFactory*&>(SymmetricCipherFactory **param_1)

{
  return (type *)param_1;
}
