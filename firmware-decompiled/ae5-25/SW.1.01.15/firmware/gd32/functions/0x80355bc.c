// 功能：触发 QMI8658 按需校准，检查完成状态并记录结果。
// 名称：FUN_080355bc
// 地址：0x80355bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080355bc(void)

{
  char local_9;

  local_9 = '\0';
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x387,"qmi8658_on_demand_cali start");
  FUN_080348c4(10,0xa2);
  FUN_0803b908(0x898);
  FUN_080348c4(10,0);
  FUN_0803b908(10);
  FUN_080348f0(0x46,&local_9,1);
  if (local_9 == '\0') {
    FUN_08035570(&DAT_2000780c);
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                 ,0x394,"qmi8658_on_demand_cali done! cod[%d %d %d]",
                 CONCAT11(DAT_2000780d,DAT_2000780c),CONCAT11(DAT_2000780f,DAT_2000780e),
                 CONCAT11(DAT_20007811,DAT_20007810));
  }
  else {
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
                 ,0x38f,"qmi8658_on_demand_cali fail! status=0x%x",local_9);
  }
  return;
}
