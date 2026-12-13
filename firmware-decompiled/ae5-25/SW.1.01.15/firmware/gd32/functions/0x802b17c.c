// 功能：检查 VHAL 同步状态，更新驾驶模式字段，按条件提交 VEHICLE_INFO3 信号。
// 名称：FUN_0802b17c
// 地址：0x802b17c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802b17c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    uVar2 = 1;
    if (DAT_20006988 != param_1) {
      DAT_20006988 = (byte)param_1;
      FUN_080206f0(2,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
                   ,0xd9,"drivingMode=%d",param_1);
      FUN_0802af30(0x2c);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
