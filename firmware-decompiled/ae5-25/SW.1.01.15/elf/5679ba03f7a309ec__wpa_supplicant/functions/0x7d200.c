// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "TNC: TNC_TNCC_RequestHandshakeRetry"，并访问全局量 DAT_001724c0，根据条件分支处理。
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
