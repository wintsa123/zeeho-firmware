// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>
// 地址：0x363218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::destroy<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>(Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>::
destroy<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL>
          (new_allocator<Aws::Utils::Crypto::AES_GCM_Cipher_OpenSSL> *this,
          AES_GCM_Cipher_OpenSSL *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
