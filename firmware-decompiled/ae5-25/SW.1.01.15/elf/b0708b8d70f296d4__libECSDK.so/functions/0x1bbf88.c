// 功能：实现 PKCS7_stream：处理相关业务逻辑；调用 OBJ_obj2nid、ASN1_STRING_type_new，操作全局量 LAB_001bbfd8，按多分支选择处理路径，返回处理结果。
// 名称：PKCS7_stream
// 地址：0x1bbf88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_stream(uchar ***boundary,PKCS7 *p7)

{
  int iVar1;
  ASN1_STRING *pAVar2;

  iVar1 = OBJ_obj2nid(p7->type);
  switch(iVar1) {
  case 0x15:
    pAVar2 = (p7->d).data;
    break;
  case 0x16:
    pAVar2 = (((p7->d).sign)->contents->d).data;
    break;
  case 0x17:
    pAVar2 = (ASN1_STRING *)(((p7->d).sign)->cert->stack).sorted;
    if (pAVar2 == (ASN1_STRING *)0x0) {
      pAVar2 = ASN1_STRING_type_new(4);
      ((p7->d).enveloped)->enc_data->enc_data = pAVar2;
      break;
    }
    goto LAB_001bbfd8;
  case 0x18:
    pAVar2 = (ASN1_STRING *)((p7->d).sign)->contents->state;
    if (pAVar2 != (ASN1_STRING *)0x0) goto LAB_001bbfd8;
    pAVar2 = ASN1_STRING_type_new(4);
    ((p7->d).enveloped[1].enc_data)->enc_data = pAVar2;
    break;
  default:
    return 0;
  }
  iVar1 = 0;
  if (pAVar2 != (ASN1_STRING *)0x0) {
LAB_001bbfd8:
    iVar1 = 1;
    pAVar2->flags = pAVar2->flags | 0x10;
    *boundary = &pAVar2->data;
  }
  return iVar1;
}
