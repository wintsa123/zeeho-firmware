// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 GOST_CIPHER_PARAMS_new、ERR_GOST_error、ASN1_OCTET_STRING_set、GOST_CIPHER_PARAMS_free、ASN1_OBJECT_free，使用字符串 "gost_crypt.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b50c
// 地址：0x1b50c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b50c(int *param_1,ASN1_TYPE *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  uchar *data;
  ASN1_OCTET_STRING *str;
  int *piVar4;
  uchar *local_1c;

  piVar4 = (int *)param_1[0x18];
  local_1c = (uchar *)0x0;
  puVar1 = (undefined4 *)GOST_CIPHER_PARAMS_new();
  if (puVar1 == (undefined4 *)0x0) {
    ERR_GOST_error(0x6d,0x76,"gost_crypt.c",0x1b4);
    return 0;
  }
  iVar2 = ASN1_OCTET_STRING_set
                    ((ASN1_OCTET_STRING *)*puVar1,(uchar *)(param_1 + 8),*(int *)(*param_1 + 0xc));
  if (iVar2 == 0) {
    GOST_CIPHER_PARAMS_free(puVar1);
    ERR_GOST_error(0x6d,0x76,"gost_crypt.c",0x1b9);
    return 0;
  }
  ASN1_OBJECT_free((ASN1_OBJECT *)puVar1[1]);
  pAVar3 = OBJ_nid2obj(*piVar4);
  puVar1[1] = pAVar3;
  iVar2 = i2d_GOST_CIPHER_PARAMS(puVar1,0);
  data = CRYPTO_malloc(iVar2,"gost_crypt.c",0x1c0);
  local_1c = data;
  if (data == (uchar *)0x0) {
    GOST_CIPHER_PARAMS_free(puVar1);
    ERR_GOST_error(0x6d,0x76,"gost_crypt.c",0x1c3);
  }
  else {
    i2d_GOST_CIPHER_PARAMS(puVar1,&local_1c);
    GOST_CIPHER_PARAMS_free(puVar1);
    str = ASN1_OCTET_STRING_new();
    if ((str != (ASN1_OCTET_STRING *)0x0) &&
       (iVar2 = ASN1_OCTET_STRING_set(str,data,iVar2), iVar2 != 0)) {
      CRYPTO_free(data);
      ASN1_TYPE_set(param_2,0x10,str);
      return 1;
    }
    CRYPTO_free(data);
    ERR_GOST_error(0x6d,0x76,"gost_crypt.c",0x1cd);
  }
  return 0;
}
