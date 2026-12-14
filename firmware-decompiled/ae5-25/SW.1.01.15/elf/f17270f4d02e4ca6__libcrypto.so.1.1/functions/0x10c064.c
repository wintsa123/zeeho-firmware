// 功能：实现 EVP_Cipher：处理相关业务逻辑；使用常量 0x0010c070，返回处理结果。
// 名称：EVP_Cipher
// 地址：0x10c064
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_Cipher(EVP_CIPHER_CTX *c,uchar *out,uchar *in,uint inl)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x0010c070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*c->cipher->do_cipher)(c,out,in,inl);
  return iVar1;
}
