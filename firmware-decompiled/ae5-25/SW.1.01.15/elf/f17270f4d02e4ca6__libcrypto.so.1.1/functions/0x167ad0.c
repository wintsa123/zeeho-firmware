// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free 的调用。
// 名称：PROFESSION_INFO_set0_professionOIDs
// 地址：0x167ad0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PROFESSION_INFO_set0_professionOIDs
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 8),ASN1_OBJECT_free + 1,0x794,&__DT_PLTGOT,param_4);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
