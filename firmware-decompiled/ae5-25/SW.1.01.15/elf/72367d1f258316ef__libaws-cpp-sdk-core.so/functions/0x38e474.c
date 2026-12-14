// 功能：返回 AES-CTR 分组大小 16 字节（流式计数块大小）。
// 名称：GetBlockSizeBytes
// 地址：0x38e474
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::GetBlockSizeBytes() const */

undefined4 Aws::Utils::Crypto::AES_CTR_Cipher_OpenSSL::GetBlockSizeBytes(void)

{
  return BlockSizeBytes;
}
