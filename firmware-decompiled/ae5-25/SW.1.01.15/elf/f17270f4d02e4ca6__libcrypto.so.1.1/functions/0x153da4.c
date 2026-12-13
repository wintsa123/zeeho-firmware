// 功能：功能未能确认；可见对 GENERAL_NAME_dup、ERR_put_error 的调用。
// 名称：TS_TST_INFO_set_tsa
// 地址：0x153da4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_set_tsa(int param_1,GENERAL_NAME *param_2)

{
  GENERAL_NAME *pGVar1;

  if (*(GENERAL_NAME **)(param_1 + 0x20) != param_2) {
    pGVar1 = GENERAL_NAME_dup(param_2);
    if (pGVar1 == (GENERAL_NAME *)0x0) {
      ERR_put_error(0x2f,0x8f,0x41,"crypto/ts/ts_rsp_utils.c",0x118);
      return 0;
    }
    GENERAL_NAME_free(*(GENERAL_NAME **)(param_1 + 0x20));
    *(GENERAL_NAME **)(param_1 + 0x20) = pGVar1;
  }
  return 1;
}
