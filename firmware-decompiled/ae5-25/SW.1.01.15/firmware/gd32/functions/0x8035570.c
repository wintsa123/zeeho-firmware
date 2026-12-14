// 功能：从寄存器 0x51 读取六字节校准数据并记录。
// 名称：FUN_08035570
// 地址：0x8035570
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08035570(undefined1 *param_1)

{
  FUN_080348f0(0x51,param_1,6);
  FUN_080206f0(4,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/chip/imu/qmi8658.c"
               ,0x373,"cod data[0x%x 0x%x 0x%x 0x%x 0x%x 0x%x]",*param_1,param_1[1],param_1[2],
               param_1[3],param_1[4],param_1[5]);
  return;
}
