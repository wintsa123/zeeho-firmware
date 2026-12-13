// 功能：功能未能确认；可见对 ASN1_OBJECT_free、sk_pop_free 的调用。
// 名称：policy_data_free
// 地址：0x1f0b34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void policy_data_free(int *param_1)

{
  ASN1_OBJECT_free((ASN1_OBJECT *)param_1[1]);
  if (-1 < *param_1 << 0x1d) {
    sk_pop_free((_STACK *)param_1[2],POLICYQUALINFO_free);
  }
  sk_pop_free((_STACK *)param_1[3],ASN1_OBJECT_free);
  CRYPTO_free(param_1);
  return;
}
