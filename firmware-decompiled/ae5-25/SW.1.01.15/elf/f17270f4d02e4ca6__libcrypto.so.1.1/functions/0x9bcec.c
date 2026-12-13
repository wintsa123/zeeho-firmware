// 功能：功能未能确认；可见对 EVP_PKEY_free、ERR_put_error 的调用。
// 名称：CMS_RecipientInfo_set0_pkey
// 地址：0x9bcec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_RecipientInfo_set0_pkey(CMS_RecipientInfo *ri,EVP_PKEY *pkey)

{
  if (*(int *)ri == 0) {
    EVP_PKEY_free(*(EVP_PKEY **)(*(int *)(ri + 4) + 0x14));
    *(EVP_PKEY **)(*(int *)(ri + 4) + 0x14) = pkey;
    return 1;
  }
  ERR_put_error(0x2e,0x91,0x7c,"crypto/cms/cms_env.c",0x11a);
  return 0;
}
