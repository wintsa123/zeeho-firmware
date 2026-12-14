// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_item_pack、i2d_RSAPrivateKey、ERR_put_error、ASN1_STRING_free、OBJ_nid2obj，使用字符串 "crypto/rsa/rsa_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001367ac
// 地址：0x1367ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_001367ac(PKCS8_PRIV_KEY_INFO *param_1,int param_2)

{
  void *obj;
  ASN1_STRING *pAVar1;
  int penclen;
  ASN1_OBJECT *aobj;
  RSA *a;
  int iVar2;
  uchar *local_20;
  ASN1_OCTET_STRING *local_1c [2];

  a = *(RSA **)(param_2 + 0x18);
  local_20 = (uchar *)0x0;
  local_1c[0] = (ASN1_STRING *)0x0;
  if (**(int **)(param_2 + 0xc) == 6) {
    iVar2 = 5;
  }
  else {
    obj = (void *)(a->ex_data).dummy;
    if (obj == (void *)0x0) {
      iVar2 = -1;
    }
    else {
      pAVar1 = ASN1_item_pack(obj,(ASN1_ITEM *)RSA_PSS_PARAMS_it,local_1c);
      if (pAVar1 == (ASN1_STRING *)0x0) {
        return false;
      }
      a = *(RSA **)(param_2 + 0x18);
      iVar2 = 0x10;
    }
  }
  penclen = i2d_RSAPrivateKey(a,&local_20);
  if (penclen < 1) {
    ERR_put_error(4,0x8a,0x41,"crypto/rsa/rsa_ameth.c",0x9a);
    ASN1_STRING_free(local_1c[0]);
    return false;
  }
  aobj = OBJ_nid2obj(**(int **)(param_2 + 0xc));
  iVar2 = PKCS8_pkey_set0(param_1,aobj,0,iVar2,local_1c[0],local_20,penclen);
  if (iVar2 == 0) {
    ERR_put_error(4,0x8a,0x41,"crypto/rsa/rsa_ameth.c",0xa1);
    ASN1_STRING_free(local_1c[0]);
  }
  return iVar2 != 0;
}
