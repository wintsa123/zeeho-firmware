// 功能：功能未能确认；可见对 EVP_MD_CTX_md_data、SHA1_Init 的调用。
// 名称：FUN_0010cd74
// 地址：0x10cd74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cd74(void)

{
  SHA_CTX *c;

  c = (SHA_CTX *)EVP_MD_CTX_md_data();
  SHA1_Init(c);
  return;
}
