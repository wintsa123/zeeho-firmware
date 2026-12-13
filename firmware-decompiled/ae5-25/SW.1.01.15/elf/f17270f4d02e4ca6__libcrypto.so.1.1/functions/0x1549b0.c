// 功能：功能未能确认；可见对 PKCS7_to_TS_TST_INFO、TS_TST_INFO_free 的调用。
// 名称：TS_RESP_verify_token
// 地址：0x1549b0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_verify_token(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = PKCS7_to_TS_TST_INFO(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_001545f4(param_1,param_2,iVar1);
    TS_TST_INFO_free(iVar1);
  }
  return uVar2;
}
