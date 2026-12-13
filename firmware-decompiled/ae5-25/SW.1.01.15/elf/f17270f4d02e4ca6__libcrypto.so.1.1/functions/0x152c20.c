// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、OPENSSL_sk_push 的调用。
// 名称：TS_RESP_CTX_add_md
// 地址：0x152c20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_add_md(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = OPENSSL_sk_new_null();
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 == 0) goto LAB_00152c44;
  }
  iVar1 = OPENSSL_sk_push(iVar1,param_2);
  if (iVar1 != 0) {
    return 1;
  }
LAB_00152c44:
  ERR_put_error(0x2f,0x7d,0x41,"crypto/ts/ts_rsp_sign.c",0xee);
  return 0;
}
