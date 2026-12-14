// 功能：实现 CMS_decrypt_set1_password：设置、写入或发送数据；调用 CMS_get0_RecipientInfos、OPENSSL_sk_num、ERR_put_error、OPENSSL_sk_value、CMS_RecipientInfo_type，使用字符串 "crypto/cms/cms_smime.c"，根据条件分支处理，包含循环遍历。
// 名称：CMS_decrypt_set1_password
// 地址：0xa063c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_decrypt_set1_password(CMS_ContentInfo *cms,uchar *pass,ssize_t passlen)

{
  stack_st_CMS_RecipientInfo *psVar1;
  int iVar2;
  CMS_RecipientInfo *ri;
  int iVar3;
  int iVar4;

  psVar1 = CMS_get0_RecipientInfos(cms);
  iVar3 = 0;
  do {
    do {
      iVar2 = OPENSSL_sk_num(psVar1);
      iVar4 = iVar3 + 1;
      if (iVar2 <= iVar3) {
        ERR_put_error(0x2e,0xa6,0x84,"crypto/cms/cms_smime.c",0x2d6);
        return 0;
      }
      ri = (CMS_RecipientInfo *)OPENSSL_sk_value(psVar1,iVar3);
      iVar2 = CMS_RecipientInfo_type(ri);
      iVar3 = iVar4;
    } while (iVar2 != 3);
    CMS_RecipientInfo_set0_password(ri,pass,passlen);
    iVar2 = CMS_RecipientInfo_decrypt(cms,ri);
    CMS_RecipientInfo_set0_password(ri,(uchar *)0x0,0);
  } while (iVar2 < 1);
  return 1;
}
