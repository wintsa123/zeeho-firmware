// 功能：功能未能确认；检查 bVar1 与掩码 0x10 按位与的结果是否为零。
// 名称：opus_packet_get_bandwidth
// 地址：0x314a8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_packet_get_bandwidth(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  bVar1 = *param_1;
  uVar2 = (uint)bVar1;
  if ((int)(uVar2 << 0x18) < 0) {
    uVar2 = (uVar2 & 0x7f) >> 5;
    iVar3 = uVar2 + 0x44e;
    if (uVar2 == 0) {
      iVar3 = 0x44d;
    }
    return iVar3;
  }
  if ((uVar2 & 0x60) != 0x60) {
    return (bVar1 >> 5) + 0x44d;
  }
  iVar3 = 0x451;
  if ((bVar1 & 0x10) == 0) {
    iVar3 = 0x450;
  }
  return iVar3;
}
