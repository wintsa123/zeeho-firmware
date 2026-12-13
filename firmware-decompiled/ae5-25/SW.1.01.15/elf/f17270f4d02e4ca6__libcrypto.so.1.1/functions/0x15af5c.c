// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// 名称：X509_find_by_subject
// 地址：0x15af5c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * X509_find_by_subject(stack_st_X509 *sk,X509_NAME *name)

{
  X509 *a;
  X509_NAME *a_00;
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = OPENSSL_sk_num(sk);
    if (iVar1 <= iVar2) {
      return (X509 *)0x0;
    }
    a = (X509 *)OPENSSL_sk_value(sk,iVar2);
    a_00 = X509_get_subject_name(a);
    iVar1 = X509_NAME_cmp(a_00,name);
    iVar2 = iVar2 + 1;
  } while (iVar1 != 0);
  return a;
}
