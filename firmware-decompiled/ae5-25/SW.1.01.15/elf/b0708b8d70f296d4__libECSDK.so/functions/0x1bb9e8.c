// 功能：实现 PKCS7_add_certificate：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、sk_new_null、CRYPTO_add_lock、sk_push，使用字符串 "pk7_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS7_add_certificate
// 地址：0x1bb9e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add_certificate(PKCS7 *p7,X509 *x509)

{
  int iVar1;
  _STACK *p_Var2;
  stack_st_X509 **ppsVar3;

  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 != 0x16) && (iVar1 != 0x18)) {
    ERR_put_error(0x21,100,0x71,"pk7_lib.c",0x12f);
    return 0;
  }
  ppsVar3 = &((p7->d).sign)->cert;
  if (((p7->d).sign)->cert == (stack_st_X509 *)0x0) {
    p_Var2 = sk_new_null();
    *ppsVar3 = (stack_st_X509 *)p_Var2;
  }
  if (*ppsVar3 == (stack_st_X509 *)0x0) {
    ERR_put_error(0x21,100,0x41,"pk7_lib.c",0x136);
    return 0;
  }
  CRYPTO_add_lock(&x509->references,1,3,"pk7_lib.c",0x139);
  iVar1 = sk_push(&(*ppsVar3)->stack,x509);
  if (iVar1 == 0) {
    X509_free(x509);
    return 0;
  }
  return 1;
}
