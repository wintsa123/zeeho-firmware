// 功能：实现 X509_add1_trust_object：设置、写入或发送数据；调用 OBJ_dup、X509_CERT_AUX_new、sk_new_null、sk_push，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：X509_add1_trust_object
// 地址：0x1d8dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_add1_trust_object(X509 *x,ASN1_OBJECT *obj)

{
  int iVar1;
  ASN1_OBJECT *data;
  _STACK *st;
  X509_CERT_AUX *pXVar2;

  data = OBJ_dup(obj);
  if (x == (X509 *)0x0 || data == (ASN1_OBJECT *)0x0) {
    return 0;
  }
  pXVar2 = *(X509_CERT_AUX **)(x->sha1_hash + 0xc);
  if (pXVar2 == (X509_CERT_AUX *)0x0) {
    pXVar2 = X509_CERT_AUX_new();
    *(X509_CERT_AUX **)(x->sha1_hash + 0xc) = pXVar2;
    if (pXVar2 == (X509_CERT_AUX *)0x0) {
      return 0;
    }
  }
  st = &pXVar2->trust->stack;
  if (st == (_STACK *)0x0) {
    st = sk_new_null();
    pXVar2->trust = (stack_st_ASN1_OBJECT *)st;
    if (st == (_STACK *)0x0) {
      return 0;
    }
  }
  iVar1 = sk_push(st,data);
  return iVar1;
}
