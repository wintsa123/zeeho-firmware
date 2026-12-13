// 功能：功能未能确认；可见对 OPENSSL_sk_new、CRYPTO_malloc 的调用。
// 名称：OBJ_add_sigid
// 地址：0x122068
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_add_sigid(int signid,int dig_id,int pkey_id)

{
  int *ptr;
  int iVar1;

  if (((DAT_001de1a8 != 0) || (DAT_001de1a8 = OPENSSL_sk_new(&LAB_00121f4c_1), DAT_001de1a8 != 0))
     && ((DAT_001de1ac != 0 || (DAT_001de1ac = OPENSSL_sk_new(&LAB_00121f58_1), DAT_001de1ac != 0)))
     ) {
    ptr = CRYPTO_malloc(0xc,"crypto/objects/obj_xref.c",0x6a);
    if (ptr == (int *)0x0) {
      ERR_put_error(8,0x6b,0x41,"crypto/objects/obj_xref.c",0x6b);
      return 0;
    }
    *ptr = signid;
    ptr[1] = dig_id;
    ptr[2] = pkey_id;
    iVar1 = OPENSSL_sk_push(DAT_001de1a8,ptr);
    if (iVar1 == 0) {
      CRYPTO_free(ptr);
      return 0;
    }
    iVar1 = OPENSSL_sk_push(DAT_001de1ac,ptr);
    if (iVar1 != 0) {
      OPENSSL_sk_sort(DAT_001de1a8);
      OPENSSL_sk_sort(DAT_001de1ac);
      return 1;
    }
  }
  return 0;
}
