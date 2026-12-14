// 功能：实现 TS_RESP_verify_token：检查条件或比较数据并返回判断结果；调用 PKCS7_to_TS_TST_INFO、FUN_001545f4、TS_TST_INFO_free，根据条件分支处理，返回处理结果。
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
