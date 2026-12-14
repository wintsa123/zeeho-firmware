// 功能：实现 CMS_dataInit：初始化、分配或创建对象并建立所需关联；调用 FUN_0009d714、ERR_put_error、OBJ_obj2nid、FUN_0009f06c、FUN_0009c4d0，使用字符串 "crypto/cms/cms_lib.c"，按多分支选择处理路径，返回处理结果。
// 名称：CMS_dataInit
// 地址：0x9d74c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * CMS_dataInit(CMS_ContentInfo *cms,BIO *icont)

{
  int iVar1;
  BIO *b;
  BIO *pBVar2;

  pBVar2 = icont;
  if ((icont == (BIO *)0x0) && (pBVar2 = (BIO *)FUN_0009d714(), pBVar2 == (BIO *)0x0)) {
    ERR_put_error(0x2e,0x6f,0x7f,"crypto/cms/cms_lib.c",0x40);
  }
  else {
    iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
    switch(iVar1) {
    case 0x15:
      return pBVar2;
    case 0x16:
      b = (BIO *)FUN_0009f06c(cms);
      break;
    case 0x17:
      b = (BIO *)FUN_0009c4d0(cms);
      break;
    default:
      ERR_put_error(0x2e,0x6f,0x9c,"crypto/cms/cms_lib.c",0x5e);
      return (BIO *)0x0;
    case 0x19:
      b = (BIO *)FUN_0009b588(cms);
      break;
    case 0x1a:
      b = (BIO *)FUN_0009bab4(cms);
    }
    if (b != (BIO *)0x0) {
      pBVar2 = BIO_push(b,pBVar2);
      return pBVar2;
    }
    if (icont == (BIO *)0x0) {
      BIO_free(pBVar2);
    }
  }
  return (BIO *)0x0;
}
