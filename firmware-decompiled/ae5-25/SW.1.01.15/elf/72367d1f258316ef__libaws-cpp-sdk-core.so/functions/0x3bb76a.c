// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x3bb76a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Crypto::Sha256HMAC*)
   const */

void __thiscall
Aws::Deleter<Aws::Utils::Crypto::Sha256HMAC>::operator()
          (Deleter<Aws::Utils::Crypto::Sha256HMAC> *this,Sha256HMAC *param_1)

{
  Delete<Aws::Utils::Crypto::Sha256HMAC>(param_1);
  return;
}
