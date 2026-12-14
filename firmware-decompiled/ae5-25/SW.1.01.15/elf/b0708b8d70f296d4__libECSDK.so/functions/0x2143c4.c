// 功能：实现 X509_REQ_add_extensions_nid：设置、写入或发送数据；调用 ASN1_TYPE_new、ASN1_STRING_new、ASN1_item_i2d、X509_ATTRIBUTE_new、sk_new_null，操作全局量 LAB_00214410、LAB_00214438，根据条件分支处理，返回处理结果。
// 名称：X509_REQ_add_extensions_nid
// 地址：0x2143c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_add_extensions_nid(X509_REQ *req,stack_st_X509_EXTENSION *exts,int nid)

{
  ASN1_TYPE *a;
  ASN1_STRING *pAVar1;
  int iVar2;
  X509_ATTRIBUTE *a_00;
  _STACK *p_Var3;
  ASN1_OBJECT *pAVar4;
  X509_REQ_INFO *pXVar5;

  a = ASN1_TYPE_new();
  if (a == (ASN1_TYPE *)0x0) {
    a_00 = (X509_ATTRIBUTE *)0x0;
    goto LAB_00214410;
  }
  pAVar1 = ASN1_STRING_new();
  (a->value).asn1_string = pAVar1;
  a_00 = (X509_ATTRIBUTE *)0x0;
  if (pAVar1 == (ASN1_STRING *)0x0) goto LAB_00214410;
  a->type = 0x10;
  iVar2 = ASN1_item_i2d((ASN1_VALUE *)exts,&pAVar1->data,(ASN1_ITEM *)X509_EXTENSIONS_it);
  pAVar1->length = iVar2;
  a_00 = X509_ATTRIBUTE_new();
  if (a_00 == (X509_ATTRIBUTE *)0x0) goto LAB_00214410;
  p_Var3 = sk_new_null();
  (a_00->value).set = (stack_st_ASN1_TYPE *)p_Var3;
  if ((p_Var3 == (_STACK *)0x0) || (iVar2 = sk_push(p_Var3,a), iVar2 == 0)) goto LAB_00214410;
  a_00->single = 0;
  pAVar4 = OBJ_nid2obj(nid);
  pXVar5 = req->req_info;
  a_00->object = pAVar4;
  p_Var3 = &pXVar5->attributes->stack;
  if (p_Var3 == (_STACK *)0x0) {
    p_Var3 = sk_new_null();
    pXVar5->attributes = (stack_st_X509_ATTRIBUTE *)p_Var3;
    if (p_Var3 != (_STACK *)0x0) {
      p_Var3 = &req->req_info->attributes->stack;
      goto LAB_00214438;
    }
  }
  else {
LAB_00214438:
    iVar2 = sk_push(p_Var3,a_00);
    if (iVar2 != 0) {
      return 1;
    }
  }
  a = (ASN1_TYPE *)0x0;
LAB_00214410:
  X509_ATTRIBUTE_free(a_00);
  ASN1_TYPE_free(a);
  return 0;
}
