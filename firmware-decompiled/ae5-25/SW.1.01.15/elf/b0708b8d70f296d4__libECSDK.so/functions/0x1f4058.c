// 功能：功能未能确认；可见对 sk_new、CRYPTO_malloc 的调用。
// 名称：OBJ_add_sigid
// 地址：0x1f4058
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_add_sigid(int signid,int dig_id,int pkey_id)

{
  int *data;
  int iVar1;

  if ((((sig_app != (_STACK *)0x0) ||
       (sig_app = sk_new((cmp *)&LAB_001f3f38_1), sig_app != (_STACK *)0x0)) &&
      ((sigx_app != (_STACK *)0x0 ||
       (sigx_app = sk_new((cmp *)&LAB_001f3f44_1), sigx_app != (_STACK *)0x0)))) &&
     (data = CRYPTO_malloc(0xc,"obj_xref.c",0x9f), data != (int *)0x0)) {
    data[1] = dig_id;
    data[2] = pkey_id;
    *data = signid;
    iVar1 = sk_push(sig_app,data);
    if (iVar1 == 0) {
      CRYPTO_free(data);
      return 0;
    }
    iVar1 = sk_push(sigx_app,data);
    if (iVar1 != 0) {
      sk_sort(sig_app);
      sk_sort(sigx_app);
      return 1;
    }
  }
  return 0;
}
