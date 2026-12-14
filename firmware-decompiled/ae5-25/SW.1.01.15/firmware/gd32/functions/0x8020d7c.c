// 功能：清除状态机的暂存标志并更新 OTA 准备状态。
// 名称：FUN_08020d7c
// 地址：0x8020d7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020d7c(int param_1)

{
  FUN_08020d38();
  DAT_20005547 = 0;
  _DAT_2000e650 = FUN_0803e584();
  DAT_20005548 = 0;
  if (param_1 == 0xe) {
    DAT_20005558 = 0;
  }
  FUN_080206f0(2,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/fsms/fsms.c"
               ,0x55b,"FSMS_readyOta=eFALSE");
  return;
}
