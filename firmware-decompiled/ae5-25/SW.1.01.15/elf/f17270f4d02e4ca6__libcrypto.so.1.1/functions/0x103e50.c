// 功能：实现 EVP_MD_CTX_copy：复制、移动或整理数据；调用 EVP_MD_CTX_reset、EVP_MD_CTX_copy_ex，返回处理结果。
// 名称：EVP_MD_CTX_copy
// 地址：0x103e50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_MD_CTX_copy(EVP_MD_CTX *out,EVP_MD_CTX *in)

{
  int iVar1;

  EVP_MD_CTX_reset();
  iVar1 = EVP_MD_CTX_copy_ex(out,in);
  return iVar1;
}
