// 功能：功能未能确认；可见对 X509_ALGOR_get0、OBJ_obj2nid 的调用。
// 名称：FUN_0009daf8
// 地址：0x9daf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0009daf8(EVP_MD_CTX *param_1,BIO *param_2,X509_ALGOR *param_3)

{
  int iVar1;
  EVP_MD *pEVar2;
  int iVar3;
  BIO *bp;
  ASN1_OBJECT *local_20;
  EVP_MD_CTX *local_1c [2];

  X509_ALGOR_get0(&local_20,(int *)0x0,(void **)0x0,param_3);
  iVar1 = OBJ_obj2nid(local_20);
  while( true ) {
    bp = BIO_find_type(param_2,0x208);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0x2e,0x73,0x83,"crypto/cms/cms_lib.c",0x143);
      return 0;
    }
    BIO_ctrl(bp,0x78,0,local_1c);
    pEVar2 = EVP_MD_CTX_md(local_1c[0]);
    iVar3 = EVP_MD_type(pEVar2);
    if (iVar3 == iVar1) break;
    pEVar2 = EVP_MD_CTX_md(local_1c[0]);
    iVar3 = EVP_MD_pkey_type(pEVar2);
    if (iVar3 == iVar1) break;
    param_2 = BIO_next(bp);
  }
  iVar1 = EVP_MD_CTX_copy_ex(param_1,local_1c[0]);
  return iVar1;
}
