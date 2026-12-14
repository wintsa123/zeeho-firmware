// 功能：VHAL 未同步返回 0，已同步则比较两组电量与总电量，仅变化时更新缓存并提交 0x2d，已同步路径均返回 1。
// 名称：FUN_0802b2c8
// 地址：0x802b2c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0802b2c8(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_08028764();
  if (iVar1 != 1) {
    return 0;
  }
  uVar2 = (uint)DAT_2000699c;
  if (uVar2 != param_1) {
    DAT_2000699c = (byte)param_1;
  }
  if (DAT_2000699d == param_2) {
    if (DAT_2000699e == param_3) {
      if (uVar2 == param_1) {
        return 1;
      }
      goto LAB_0802b316;
    }
  }
  else {
    DAT_2000699d = (byte)param_2;
    if (DAT_2000699e == param_3) goto LAB_0802b316;
  }
  DAT_2000699e = (byte)param_3;
LAB_0802b316:
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/CFCPInf.c"
               ,0x13a,"soc1=%d,soc2=%d,socT=%d",param_1,param_2,param_3);
  // 0x8028394 的信号表将 0x2d 标为 CFCP_SIG_POWER_BATTERY。
  FUN_0802af30(0x2d);
  return 1;
}
