// 功能：功能未能确认；可见对 ASN1_OBJECT_free、OBJ_dup 的调用。
// 名称：TS_RESP_CTX_set_def_policy
// 地址：0x152b40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_RESP_CTX_set_def_policy(int param_1,ASN1_OBJECT *param_2)

{
  ASN1_OBJECT *pAVar1;

  ASN1_OBJECT_free(*(ASN1_OBJECT **)(param_1 + 0x18));
  pAVar1 = OBJ_dup(param_2);
  *(ASN1_OBJECT **)(param_1 + 0x18) = pAVar1;
  if (pAVar1 == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0x2f,0x82,0x41,"crypto/ts/ts_rsp_sign.c",0xbe);
  }
  return pAVar1 != (ASN1_OBJECT *)0x0;
}
