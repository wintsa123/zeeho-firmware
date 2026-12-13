// 功能：功能未能确认；可见对 ASN1_INTEGER_get、TS_RESP_CTX_set_status_info 的调用。
// 名称：TS_RESP_CTX_set_status_info_cond
// 地址：0x152e18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_CTX_set_status_info_cond(int param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;

  lVar1 = ASN1_INTEGER_get(*(ASN1_INTEGER **)**(undefined4 **)(param_1 + 0x50));
  if (lVar1 == 0) {
    uVar2 = TS_RESP_CTX_set_status_info(param_1,param_2,param_3);
    return uVar2;
  }
  return 1;
}
