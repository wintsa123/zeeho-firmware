// 功能：功能未能确认。
// 名称：EVP_CIPHER_CTX_set_padding
// 地址：0x10b848
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_set_padding(EVP_CIPHER_CTX *c,int pad)

{
  if (pad == 0) {
    c->flags = c->flags | 0x100;
    return 1;
  }
  c->flags = c->flags & 0xfffffeff;
  return 1;
}
