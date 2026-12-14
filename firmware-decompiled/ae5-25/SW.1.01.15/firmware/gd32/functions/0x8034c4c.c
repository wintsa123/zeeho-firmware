// 功能：从 0x8021fe0 取得静态偏移备份，检查有效值后恢复惯性传感器校准数据。
// 名称：FUN_08034c4c
// 地址：0x8034c4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08034c4c(void)

{
  undefined8 uVar1;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  FUN_08021fe0(&local_30);
  if (local_30 != -1) {
    _DAT_2000789c = FUN_08010a70(local_30 / 1000);
    _DAT_200078a0 = FUN_08010a70(local_2c / 1000);
    uVar1 = FUN_08010a70(local_28 / 1000);
    _DAT_200078a4 = (undefined4)uVar1;
    uVar1 = FUN_08010a70(local_24 / 1000,(int)((ulonglong)uVar1 >> 0x20),local_24 * 0x10624dd3);
    _DAT_200078a8 = (undefined4)uVar1;
    _DAT_200078ac =
         FUN_08010a70(local_20 / 1000,(int)((ulonglong)uVar1 >> 0x20),local_20 * 0x10624dd3);
    _DAT_200078b0 = FUN_08010a70(local_1c / 1000);
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                 ,0x1d5,"static_offset_acc_restore(%d,%d,%d)",local_30,local_2c,local_28);
    FUN_080206f0(3,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                 ,0x1d6,"static_offset_gyro_restore(%d,%d,%d)",local_24,local_20,local_1c);
  }
  return local_30 != -1;
}
