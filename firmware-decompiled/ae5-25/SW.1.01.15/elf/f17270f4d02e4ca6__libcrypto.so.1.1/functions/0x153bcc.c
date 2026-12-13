// 功能：功能未能确认；可见对 ASN1_STRING_dup、ERR_put_error 的调用。
// 名称：TS_TST_INFO_set_time
// 地址：0x153bcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_set_time(int param_1,ASN1_STRING *param_2)

{
  ASN1_STRING *pAVar1;

  if (*(ASN1_STRING **)(param_1 + 0x10) != param_2) {
    pAVar1 = ASN1_STRING_dup(param_2);
    if (pAVar1 == (ASN1_STRING *)0x0) {
      ERR_put_error(0x2f,0x8e,0x41,"crypto/ts/ts_rsp_utils.c",0x8b);
      return 0;
    }
    ASN1_GENERALIZEDTIME_free(*(ASN1_STRING **)(param_1 + 0x10));
    *(ASN1_STRING **)(param_1 + 0x10) = pAVar1;
  }
  return 1;
}
