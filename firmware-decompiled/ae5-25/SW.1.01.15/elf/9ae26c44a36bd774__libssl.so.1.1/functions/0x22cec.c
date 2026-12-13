// 功能：功能未能确认；可见对 builtin_memcpy、SSL_get_rbio 的调用。
// 名称：FUN_00022cec
// 地址：0x22cec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00022cec(SSL *param_1)

{
  BIO *bp;
  EVP_CIPHER_CTX *pEVar1;

  pEVar1 = param_1->enc_read_ctx;
  pEVar1[2].cipher_data = (void *)0x0;
  pEVar1[2].final_used = 0;
  pEVar1[2].final_used = 0;
  pEVar1[2].block_mask = 0;
  pEVar1 = param_1->enc_read_ctx;
  pEVar1[2].final[0] = '\0';
  pEVar1[2].final[1] = '\0';
  pEVar1[2].final[2] = '\0';
  pEVar1[2].final[3] = '\0';
  pEVar1[2].final[4] = '\0';
  pEVar1[2].final[5] = '\0';
  pEVar1[2].final[6] = '\0';
  pEVar1[2].final[7] = '\0';
  builtin_memcpy(param_1->enc_read_ctx[2].final + 8,"@B\x0f",4);
  bp = SSL_get_rbio(param_1);
  BIO_ctrl(bp,0x2d,0,param_1->enc_read_ctx[2].final);
  FUN_00022a48(param_1);
  return;
}
