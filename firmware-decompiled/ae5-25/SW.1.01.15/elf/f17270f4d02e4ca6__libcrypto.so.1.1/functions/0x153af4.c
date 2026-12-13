// 功能：功能未能确认；可见对 OBJ_dup、ERR_put_error 的调用。
// 名称：TS_TST_INFO_set_policy_id
// 地址：0x153af4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_set_policy_id(int param_1,ASN1_OBJECT *param_2)

{
  ASN1_OBJECT *pAVar1;

  if (*(ASN1_OBJECT **)(param_1 + 4) != param_2) {
    pAVar1 = OBJ_dup(param_2);
    if (pAVar1 == (ASN1_OBJECT *)0x0) {
      ERR_put_error(0x2f,0x8c,0x41,"crypto/ts/ts_rsp_utils.c",0x4c);
      return 0;
    }
    ASN1_OBJECT_free(*(ASN1_OBJECT **)(param_1 + 4));
    *(ASN1_OBJECT **)(param_1 + 4) = pAVar1;
  }
  return 1;
}
