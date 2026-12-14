// 功能：实现 base64Decode：解析输入并执行相应处理流程；调用 CarbitECSDK::LicenseManager::base64Decode、BIO_f_base64、BIO_new、BIO_set_flags、BIO_new_mem_buf，读写参数对象字段，返回处理结果。
// 名称：base64Decode
// 地址：0x12bc4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::base64Decode(void const*, int, void*, int&) */

undefined4
CarbitECSDK::LicenseManager::base64Decode(void *param_1,int param_2,void *param_3,int *param_4)

{
  BIO_METHOD *type;
  BIO *pBVar1;
  BIO *append;
  int iVar2;

  type = BIO_f_base64();
  pBVar1 = BIO_new(type);
  BIO_set_flags(pBVar1,0x100);
  append = BIO_new_mem_buf(param_1,param_2);
  pBVar1 = BIO_push(pBVar1,append);
  iVar2 = BIO_read(pBVar1,param_3,param_2);
  *param_4 = iVar2;
  BIO_free_all(pBVar1);
  return 0;
}
