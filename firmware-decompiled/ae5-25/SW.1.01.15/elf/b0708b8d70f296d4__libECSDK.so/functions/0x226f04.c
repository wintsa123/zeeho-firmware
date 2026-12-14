// 功能：实现 cms_DigestedData_do_final：处理相关业务逻辑；调用 EVP_MD_CTX_init、cms_DigestAlgorithm_find_ctx、EVP_DigestFinal_ex、ASN1_STRING_set、ERR_put_error，使用字符串 "cms_dd.c"，并访问全局量 LAB_00226f26，根据条件分支处理。
// 名称：cms_DigestedData_do_final
// 地址：0x226f04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool cms_DigestedData_do_final(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ASN1_STRING *str;
  int iVar2;
  bool bVar3;
  size_t local_74;
  EVP_MD_CTX EStack_70;
  uchar auStack_58 [68];

  EVP_MD_CTX_init(&EStack_70);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = cms_DigestAlgorithm_find_ctx(&EStack_70,param_2,*(undefined4 *)(iVar2 + 4));
  if (iVar1 != 0) {
    iVar1 = EVP_DigestFinal_ex(&EStack_70,auStack_58,&local_74);
    if (0 < iVar1) {
      str = *(ASN1_STRING **)(iVar2 + 0xc);
      if (param_3 == 0) {
        iVar1 = ASN1_STRING_set(str,auStack_58,local_74);
        bVar3 = iVar1 != 0;
        goto LAB_00226f26;
      }
      if (str->length != local_74) {
        bVar3 = false;
        ERR_put_error(0x2e,0x75,0x79,"cms_dd.c",0x7d);
        goto LAB_00226f26;
      }
      iVar1 = memcmp(auStack_58,str->data,str->length);
      bVar3 = true;
      if (iVar1 == 0) goto LAB_00226f26;
      ERR_put_error(0x2e,0x75,0x9e,"cms_dd.c",0x83);
    }
  }
  bVar3 = false;
LAB_00226f26:
  EVP_MD_CTX_cleanup(&EStack_70);
  return bVar3;
}
