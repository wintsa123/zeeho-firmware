// 功能：功能未能确认；检查条件 param_1 < 10。
// 名称：FUN_0007d200
// 地址：0x7d200
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d200(uint param_1)

{
  undefined4 uVar1;

  FUN_000204c8(2,"TNC: TNC_TNCC_RequestHandshakeRetry");
  if (param_1 < 10) {
    if ((&DAT_001724c0)[param_1] == 0) {
      uVar1 = 6;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}
