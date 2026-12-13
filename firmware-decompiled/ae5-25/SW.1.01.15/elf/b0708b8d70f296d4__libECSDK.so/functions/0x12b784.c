// 功能：功能未能确认；可见对 BIO_f_base64、BIO_new 的调用。
// 名称：base64Encode
// 地址：0x12b784
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::base64Encode(void const*, int, void*, int&) */

undefined4
CarbitECSDK::LicenseManager::base64Encode(void *param_1,int param_2,void *param_3,int *param_4)

{
  size_t *psVar1;
  BIO_METHOD *pBVar2;
  BIO *pBVar3;
  BIO *append;
  size_t *local_24;

  local_24 = (size_t *)0x0;
  pBVar2 = BIO_f_base64();
  pBVar3 = BIO_new(pBVar2);
  BIO_set_flags(pBVar3,0x100);
  pBVar2 = BIO_s_mem();
  append = BIO_new(pBVar2);
  pBVar3 = BIO_push(pBVar3,append);
  BIO_write(pBVar3,param_1,param_2);
  BIO_ctrl(pBVar3,0xb,0,(void *)0x0);
  BIO_ctrl(pBVar3,0x73,0,&local_24);
  psVar1 = local_24;
  memcpy(param_3,(void *)local_24[1],*local_24);
  *param_4 = *psVar1;
  BIO_free_all(pBVar3);
  return 0;
}
