// 功能：检查 RTC 状态，在 KL30 供电恢复路径下尝试重置时间并记录结果。
// 名称：FUN_08018fa8
// 地址：0x8018fa8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08018fa8(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_08036a10();
  if (iVar1 == 1) {
    iVar1 = FUN_0803f554();
    if (iVar1 == 0) {
      return;
    }
    if (DAT_2000e809 == '\x01') {
      DAT_2000e809 = 0;
      iVar1 = FUN_0803688c(&DAT_200003ac);
      if (iVar1 == 0) {
        FUN_080206f0(3,"TIME",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
                     ,0x2a1,"KL30 ON.RESET TIME OK.");
        return;
      }
      FUN_080206f0(3,"TIME",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
                   ,0x2a6,"KL30 ON.RESET TIME FAIL.");
      return;
    }
    iVar1 = FUN_08018de0();
    if (iVar1 == 0) {
      FUN_080369dc(4);
    }
  }
  else {
    uVar2 = FUN_08036a24();
    FUN_080206f0(2,"TIME",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/time/timeService.c"
                 ,0x2b7,"RTC State Error:%d",uVar2);
    DAT_20000f7b = 0;
  }
  FUN_08018ecc();
  return;
}
