// 功能：将浮点补偿样本钳位到 16 位 PCM 范围并取整返回。
// 名称：cvsd_plc_crop_sample
// 地址：0x91fe8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* cvsd_plc_crop_sample(float) */

int cvsd_plc_crop_sample(float param_1)

{
  if (32767.0 < param_1) {
    return 0x7fff;
  }
  if (param_1 < -32768.0) {
    return -0x8000;
  }
  return (int)(short)(int)param_1;
}
