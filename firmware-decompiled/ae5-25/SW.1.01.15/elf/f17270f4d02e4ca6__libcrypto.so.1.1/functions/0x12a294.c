// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、PKCS12_pack_p7data 的调用。
// 名称：PKCS12_add_safe
// 地址：0x12a294
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_add_safe(stack_st_PKCS7 **psafes,stack_st_PKCS12_SAFEBAG *bags,int safe_nid,int iter,
                   char *pass)

{
  bool bVar1;
  PKCS7 *a;
  int iVar2;
  stack_st_PKCS7 *psVar3;

  bVar1 = false;
  if (*psafes == (stack_st_PKCS7 *)0x0) {
    psVar3 = (stack_st_PKCS7 *)OPENSSL_sk_new_null();
    bVar1 = true;
    *psafes = psVar3;
    if (psVar3 == (stack_st_PKCS7 *)0x0) {
      return 0;
    }
  }
  if (safe_nid == 0) {
    safe_nid = 0x95;
  }
  else if (safe_nid == -1) {
    a = PKCS12_pack_p7data(bags);
    goto LAB_0012a2c6;
  }
  a = PKCS12_pack_p7encdata(safe_nid,pass,-1,(uchar *)0x0,0,iter,bags);
LAB_0012a2c6:
  if ((a != (PKCS7 *)0x0) && (iVar2 = OPENSSL_sk_push(*psafes,a), iVar2 != 0)) {
    return 1;
  }
  if (bVar1) {
    OPENSSL_sk_free(*psafes);
    *psafes = (stack_st_PKCS7 *)0x0;
  }
  PKCS7_free(a);
  return 0;
}
