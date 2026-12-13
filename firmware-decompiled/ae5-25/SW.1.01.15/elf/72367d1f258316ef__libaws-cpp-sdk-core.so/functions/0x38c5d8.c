// 功能：OpenSSL：初始化 static_state。
// 名称：init_static_state
// 地址：0x38c5d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::OpenSSL::init_static_state() */

void Aws::Utils::Crypto::OpenSSL::init_static_state(void)

{
  OPENSSL_init_crypto(2,0,0);
  OPENSSL_init_crypto(0xc,0,0);
  RAND_poll();
  return;
}
