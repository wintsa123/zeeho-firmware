// 功能：功能未能确认；可见对 PKCS7_free、TS_TST_INFO_free 的调用。
// 名称：TS_RESP_set_tst_info
// 地址：0x153ac0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_RESP_set_tst_info(int param_1,undefined4 param_2,undefined4 param_3)

{
  PKCS7_free(*(PKCS7 **)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = param_2;
  TS_TST_INFO_free(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}
