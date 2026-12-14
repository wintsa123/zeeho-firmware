// 功能：实现 PKCS7_add_signer：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、OPENSSL_sk_num、X509_ALGOR_new、ASN1_TYPE_new，使用字符串 "crypto/pkcs7/pk7_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：PKCS7_add_signer
// 地址：0x12e088
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_add_signer(PKCS7 *p7,PKCS7_SIGNER_INFO *p7i)

{
  int iVar1;
  int n;
  undefined4 *puVar2;
  int iVar3;
  X509_ALGOR *a;
  ASN1_TYPE *pAVar4;
  ASN1_OBJECT *pAVar5;
  int iVar6;
  int iVar7;

  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) && (iVar1 != 0x18)) {
    ERR_put_error(0x21,0x67,0x71,"crypto/pkcs7/pk7_lib.c",0xcb);
    return 0;
  }
  iVar7 = (p7->d).data[1].length;
  iVar6 = ((p7->d).data)->type;
  n = OBJ_obj2nid(p7i->digest_alg->algorithm);
  iVar1 = 0;
  do {
    iVar3 = OPENSSL_sk_num(iVar6);
    if (iVar3 <= iVar1) {
      a = X509_ALGOR_new();
      if (a != (X509_ALGOR *)0x0) {
        pAVar4 = ASN1_TYPE_new();
        a->parameter = pAVar4;
        if (pAVar4 != (ASN1_TYPE *)0x0) {
          pAVar5 = OBJ_nid2obj(n);
          a->algorithm = pAVar5;
          a->parameter->type = 5;
          iVar1 = OPENSSL_sk_push(iVar6,a);
          if (iVar1 == 0) {
            X509_ALGOR_free(a);
            return 0;
          }
          break;
        }
      }
      X509_ALGOR_free(a);
      ERR_put_error(0x21,0x67,0x41,"crypto/pkcs7/pk7_lib.c",0xde);
      return 0;
    }
    puVar2 = (undefined4 *)OPENSSL_sk_value(iVar6,iVar1);
    iVar3 = OBJ_obj2nid((ASN1_OBJECT *)*puVar2);
    iVar1 = iVar1 + 1;
  } while (iVar3 != n);
  iVar1 = OPENSSL_sk_push(iVar7,p7i);
  return (uint)(iVar1 != 0);
}
