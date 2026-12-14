// 功能：实现 PKCS7_ctrl：处理相关业务逻辑；调用 OBJ_obj2nid、ERR_put_error、ASN1_OCTET_STRING_free，使用字符串 "pk7_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS7_ctrl
// 地址：0x1bb69c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long PKCS7_ctrl(PKCS7 *p7,int cmd,long larg,char *parg)

{
  int iVar1;
  uint uVar2;

  iVar1 = OBJ_obj2nid(p7->type);
  if (cmd == 1) {
    if (iVar1 != 0x16) {
      ERR_put_error(0x21,0x68,0x68,"pk7_lib.c",0x55);
      return 0;
    }
    p7->detached = larg;
    if (larg != 0) {
      iVar1 = OBJ_obj2nid(((p7->d).sign)->contents->type);
      if (iVar1 == 0x15) {
        ASN1_OCTET_STRING_free((ASN1_OCTET_STRING *)(p7->d).enveloped[1].enc_data[1].algorithm);
        (p7->d).enveloped[1].enc_data[1].algorithm = (X509_ALGOR *)0x0;
        return larg;
      }
      return larg;
    }
  }
  else {
    if (cmd == 2) {
      if (iVar1 != 0x16) {
        ERR_put_error(0x21,0x68,0x68,"pk7_lib.c",99);
        return 0;
      }
      uVar2 = 1;
      if ((p7->d).enveloped != (PKCS7_ENVELOPE *)0x0) {
        uVar2 = (uint)((p7->d).enveloped[1].enc_data[1].algorithm == (X509_ALGOR *)0x0);
      }
      p7->detached = uVar2;
      return uVar2;
    }
    ERR_put_error(0x21,0x68,0x6e,"pk7_lib.c",0x69);
  }
  return 0;
}
