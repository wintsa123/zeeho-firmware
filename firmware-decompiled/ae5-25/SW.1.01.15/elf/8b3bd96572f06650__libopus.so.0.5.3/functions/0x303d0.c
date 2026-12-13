// 功能：功能未能确认；检查 *param_1 与掩码 8 按位与的结果是否为零。
// 名称：opus_packet_get_samples_per_frame
// 地址：0x303d0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_packet_get_samples_per_frame(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)*param_1;
  if ((int)(uVar1 << 0x18) < 0) {
    return (param_2 << ((uVar1 & 0x1f) >> 3)) / 400;
  }
  if ((uVar1 & 0x60) == 0x60) {
    iVar2 = (int)((ulonglong)((longlong)param_2 * 0x51eb851f) >> 0x20);
    if ((*param_1 & 8) != 0) {
      return param_2 / 0x32;
    }
  }
  else {
    uVar1 = (uVar1 & 0x1f) >> 3;
    if (uVar1 == 3) {
      return (param_2 * 0x3c) / 1000;
    }
    param_2 = param_2 << uVar1;
    iVar2 = (int)((ulonglong)((longlong)param_2 * 0x51eb851f) >> 0x20);
  }
  return (iVar2 >> 5) - (param_2 >> 0x1f);
}
