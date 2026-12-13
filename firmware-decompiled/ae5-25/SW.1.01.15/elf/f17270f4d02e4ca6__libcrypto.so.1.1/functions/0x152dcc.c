// 功能：功能未能确认；可见对 ASN1_INTEGER_new、ASN1_INTEGER_set 的调用。
// 名称：FUN_00152dcc
// 地址：0x152dcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_INTEGER * FUN_00152dcc(undefined4 param_1)

{
  ASN1_INTEGER *a;
  int iVar1;

  a = ASN1_INTEGER_new();
  if ((a == (ASN1_INTEGER *)0x0) || (iVar1 = ASN1_INTEGER_set(a,1), iVar1 == 0)) {
    ERR_put_error(0x2f,0x6e,0x41,"crypto/ts/ts_rsp_sign.c",0x3f);
    TS_RESP_CTX_set_status_info(param_1,2,"Error during serial number generation.");
    return (ASN1_INTEGER *)0x0;
  }
  return a;
}
