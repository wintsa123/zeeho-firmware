// 功能：实现 CMS_final：处理相关业务逻辑；调用 CMS_dataInit、ERR_put_error、SMIME_crlf_copy、BIO_ctrl、CMS_dataFinal，使用字符串 "crypto/cms/cms_smime.c"，根据条件分支处理，包含循环遍历。
// 名称：CMS_final
// 地址：0xa07b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_final(CMS_ContentInfo *cms,BIO *data,BIO *dcont,uint flags)

{
  uint uVar1;
  BIO *out;
  int iVar2;
  BIO *pBVar3;

  out = CMS_dataInit(cms,dcont);
  if (out == (BIO *)0x0) {
    ERR_put_error(0x2e,0x7f,0x68,"crypto/cms/cms_smime.c",0x2fc);
    return 0;
  }
  SMIME_crlf_copy(data,out,flags);
  BIO_ctrl(out,0xb,0,(void *)0x0);
  iVar2 = CMS_dataFinal(cms,out);
  if (iVar2 == 0) {
    ERR_put_error(0x2e,0x7f,0x67,"crypto/cms/cms_smime.c",0x305);
  }
  uVar1 = (uint)(iVar2 != 0);
  if (dcont == (BIO *)0x0) {
    BIO_free_all(out);
    return uVar1;
  }
  do {
    pBVar3 = BIO_pop(out);
    BIO_free(out);
    out = pBVar3;
  } while (pBVar3 != (BIO *)0x0 && dcont != pBVar3);
  return uVar1;
}
