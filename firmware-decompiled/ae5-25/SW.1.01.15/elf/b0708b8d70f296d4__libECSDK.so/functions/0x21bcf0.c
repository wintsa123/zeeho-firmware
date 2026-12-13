// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_block_size、memcpy 的调用。
// 名称：CMAC_Update
// 地址：0x21bcf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMAC_Update(CMAC_CTX *ctx,void *data,size_t dlen)

{
  uint inl;
  int iVar1;
  uchar *in;
  uint __n;
  CMAC_CTX *in_00;

  if (*(int *)(ctx + 0x10c) == -1) {
    return 0;
  }
  if (dlen == 0) {
    return 1;
  }
  inl = EVP_CIPHER_CTX_block_size((EVP_CIPHER_CTX *)ctx);
  iVar1 = *(int *)(ctx + 0x10c);
  if (0 < iVar1) {
    __n = inl - iVar1;
    in_00 = ctx + 0xec;
    if (dlen < __n) {
      memcpy(in_00 + iVar1,data,dlen);
      *(size_t *)(ctx + 0x10c) = dlen + *(int *)(ctx + 0x10c);
      return 1;
    }
    memcpy(in_00 + iVar1,data,__n);
    dlen = dlen - __n;
    *(uint *)(ctx + 0x10c) = *(int *)(ctx + 0x10c) + __n;
    if (dlen == 0) {
      return 1;
    }
    iVar1 = EVP_Cipher((EVP_CIPHER_CTX *)ctx,(uchar *)(ctx + 0xcc),(uchar *)in_00,inl);
    data = (void *)((int)data + __n);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (inl < dlen) {
    in = data;
    do {
      dlen = dlen - inl;
      data = in + inl;
      iVar1 = EVP_Cipher((EVP_CIPHER_CTX *)ctx,(uchar *)(ctx + 0xcc),in,inl);
      if (iVar1 == 0) {
        return 0;
      }
      in = data;
    } while (inl < dlen);
  }
  memcpy(ctx + 0xec,data,dlen);
  *(size_t *)(ctx + 0x10c) = dlen;
  return 1;
}
