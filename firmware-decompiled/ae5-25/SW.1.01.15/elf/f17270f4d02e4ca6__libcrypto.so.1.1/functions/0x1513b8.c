// 功能：实现 PKCS7_to_TS_TST_INFO：处理相关业务逻辑；调用 OBJ_obj2nid、PKCS7_ctrl、ERR_put_error、d2i_TS_TST_INFO，使用字符串 "crypto/ts/ts_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS7_to_TS_TST_INFO
// 地址：0x1513b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 PKCS7_to_TS_TST_INFO(PKCS7 *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  X509_ALGOR *pXVar4;
  ASN1_TYPE *pAVar5;
  PKCS7_ENC_CONTENT *pPVar6;
  int local_14 [2];

  iVar1 = OBJ_obj2nid(param_1->type);
  if (iVar1 == 0x16) {
    lVar2 = PKCS7_ctrl(param_1,2,0,(char *)0x0);
    if (lVar2 != 0) {
      ERR_put_error(0x2f,0x94,0x86,"crypto/ts/ts_asn1.c",0x103);
      return 0;
    }
    pPVar6 = (param_1->d).enveloped[1].enc_data;
    iVar1 = OBJ_obj2nid(pPVar6[1].content_type);
    if (iVar1 == 0xcf) {
      pXVar4 = pPVar6[1].algorithm;
      if (pXVar4->algorithm == (ASN1_OBJECT *)0x4) {
        pAVar5 = pXVar4->parameter;
        local_14[0] = pAVar5[1].type;
        uVar3 = d2i_TS_TST_INFO(0,local_14,pAVar5->type);
        return uVar3;
      }
      ERR_put_error(0x2f,0x94,0x85,"crypto/ts/ts_asn1.c",0x10e);
      return 0;
    }
    iVar1 = 0x109;
  }
  else {
    iVar1 = 0xff;
  }
  ERR_put_error(0x2f,0x94,0x84,"crypto/ts/ts_asn1.c",iVar1);
  return 0;
}
