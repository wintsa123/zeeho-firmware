// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、ASN1_OBJECT_new、CRYPTO_free、CRYPTO_malloc、ERR_put_error，使用字符串 "crypto/asn1/a_object.c"，并访问全局量 LAB_00068bbe，根据条件分支处理。
// 名称：FUN_00068ad0
// 地址：0x68ad0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OBJECT * FUN_00068ad0(int *param_1,int *param_2,size_t param_3)

{
  uchar *puVar1;
  size_t sVar2;
  int iVar3;
  ASN1_OBJECT *a;
  uchar *puVar4;
  uchar *puVar5;
  uchar *puVar6;
  void *__src;
  ASN1_OBJECT AStack_38;

  sVar2 = 0;
  if (param_2 != (int *)0x0) {
    sVar2 = param_3;
  }
  if ((((param_2 != (int *)0x0 && param_3 != 0) && -1 < (int)sVar2) &&
      (puVar6 = (uchar *)*param_2, puVar6 != (uchar *)0x0)) && (-1 < (char)puVar6[param_3 - 1])) {
    AStack_38.nid = 0;
    AStack_38.flags = 0;
    AStack_38.length = param_3;
    AStack_38.data = puVar6;
    iVar3 = OBJ_obj2nid(&AStack_38);
    if (iVar3 == 0) {
      puVar4 = puVar6 + -1;
      do {
        puVar1 = puVar4 + 1;
        puVar5 = puVar4 + (2 - (int)puVar6);
        if ((*puVar1 == 0x80) && ((puVar6 == puVar1 || (-1 < (char)*puVar4)))) {
          iVar3 = 0x11c;
          goto LAB_00068bbe;
        }
        puVar4 = puVar1;
      } while ((int)puVar5 < (int)param_3);
      if ((((param_1 == (int *)0x0) || (a = (ASN1_OBJECT *)*param_1, a == (ASN1_OBJECT *)0x0)) ||
          (-1 < a->flags << 0x1f)) && (a = ASN1_OBJECT_new(), a == (ASN1_OBJECT *)0x0)) {
        return (ASN1_OBJECT *)0x0;
      }
      puVar6 = a->data;
      __src = (void *)*param_2;
      a->data = (uchar *)0x0;
      if ((puVar6 == (uchar *)0x0) || (a->length < (int)param_3)) {
        a->length = 0;
        CRYPTO_free(puVar6);
        puVar6 = CRYPTO_malloc(param_3,"crypto/asn1/a_object.c",0x134);
        if (puVar6 == (uchar *)0x0) {
          ERR_put_error(0xd,0xc4,0x41,"crypto/asn1/a_object.c",0x149);
          if ((param_1 == (int *)0x0) || ((ASN1_OBJECT *)*param_1 != a)) {
            ASN1_OBJECT_free(a);
            return (ASN1_OBJECT *)0x0;
          }
          return (ASN1_OBJECT *)0x0;
        }
        a->flags = a->flags | 8;
      }
      puVar6 = memcpy(puVar6,__src,param_3);
      a->length = param_3;
      a->sn = (char *)0x0;
      a->ln = (char **)0x0;
      a->data = puVar6;
      if (param_1 != (int *)0x0) {
        *param_1 = (int)a;
      }
      *param_2 = (int)__src + param_3;
    }
    else {
      a = OBJ_nid2obj(iVar3);
      if (param_1 != (int *)0x0) {
        ASN1_OBJECT_free((ASN1_OBJECT *)*param_1);
        *param_1 = (int)a;
      }
      *param_2 = *param_2 + param_3;
    }
    return a;
  }
  iVar3 = 0xfe;
LAB_00068bbe:
  ERR_put_error(0xd,0xc4,0xd8,"crypto/asn1/a_object.c",iVar3);
  return (ASN1_OBJECT *)0x0;
}
