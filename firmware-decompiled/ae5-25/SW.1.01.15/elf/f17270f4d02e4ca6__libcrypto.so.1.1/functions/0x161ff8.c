// 功能：功能未能确认；可见对 X509_ATTRIBUTE_new、OBJ_nid2obj 的调用。
// 名称：X509_ATTRIBUTE_create
// 地址：0x161ff8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_ATTRIBUTE_create(int nid,int atrtype,void *value)

{
  X509_ATTRIBUTE *a;
  ASN1_OBJECT *pAVar1;
  ASN1_TYPE *a_00;
  int iVar2;

  a = X509_ATTRIBUTE_new();
  if (a != (X509_ATTRIBUTE *)0x0) {
    pAVar1 = OBJ_nid2obj(nid);
    a->object = pAVar1;
    a_00 = ASN1_TYPE_new();
    if ((a_00 == (ASN1_TYPE *)0x0) || (iVar2 = OPENSSL_sk_push(a->single,a_00), iVar2 == 0)) {
      X509_ATTRIBUTE_free(a);
      ASN1_TYPE_free(a_00);
      return (X509_ATTRIBUTE *)0x0;
    }
    ASN1_TYPE_set(a_00,atrtype,value);
  }
  return a;
}
