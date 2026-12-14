// 功能：实现 EVP_CIPHER_CTX_copy：复制、移动或整理数据；调用 ERR_put_error、ENGINE_init、EVP_CIPHER_CTX_cleanup、memcpy、CRYPTO_malloc，使用字符串 "evp_enc.c"，并访问全局量 LAB_001d3032，根据条件分支处理。
// 名称：EVP_CIPHER_CTX_copy
// 地址：0x1d2ffc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_CTX_copy(EVP_CIPHER_CTX *out,EVP_CIPHER_CTX *in)

{
  int iVar1;
  void *__dest;
  EVP_CIPHER *pEVar2;

  if ((in == (EVP_CIPHER_CTX *)0x0) || (in->cipher == (EVP_CIPHER *)0x0)) {
    ERR_put_error(6,0xa3,0x6f,"evp_enc.c",0x2a2);
    return 0;
  }
  if ((in->engine != (ENGINE *)0x0) && (iVar1 = ENGINE_init(in->engine), iVar1 == 0)) {
    ERR_put_error(6,0xa3,0x26,"evp_enc.c",0x2a8);
    return 0;
  }
  EVP_CIPHER_CTX_cleanup(out);
  memcpy(out,in,0x8c);
  if (in->cipher_data != (void *)0x0) {
    pEVar2 = in->cipher;
    if (pEVar2->ctx_size == 0) goto LAB_001d3032;
    __dest = CRYPTO_malloc(pEVar2->ctx_size,"evp_enc.c",0x2b1);
    out->cipher_data = __dest;
    if (__dest == (void *)0x0) {
      out->cipher = (EVP_CIPHER *)0x0;
      ERR_put_error(6,0xa3,0x41,"evp_enc.c",0x2b4);
      return 0;
    }
    memcpy(__dest,in->cipher_data,in->cipher->ctx_size);
  }
  pEVar2 = in->cipher;
LAB_001d3032:
  if (((int)(pEVar2->flags << 0x15) < 0) && (iVar1 = (*pEVar2->ctrl)(in,8,0,out), iVar1 == 0)) {
    out->cipher = (EVP_CIPHER *)0x0;
    ERR_put_error(6,0xa3,0x86,"evp_enc.c",0x2bd);
    return 0;
  }
  return 1;
}
