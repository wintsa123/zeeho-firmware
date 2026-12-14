// 功能：返回 AES KeyWrap 密码实现的块大小字节数。
// 名称：GetBlockSizeBytes
// 地址：0x3ad098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::GetBlockSizeBytes() const */

undefined4 Aws::Utils::Crypto::AES_KeyWrap_Cipher_OpenSSL::GetBlockSizeBytes(void)

{
  return BlockSizeBytes;
}
