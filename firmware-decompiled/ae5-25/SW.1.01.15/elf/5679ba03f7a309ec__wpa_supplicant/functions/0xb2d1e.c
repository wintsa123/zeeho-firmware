// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000b2d1e
// 地址：0xb2d1e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b2d1e(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;

  bVar2 = *param_1;
  pbVar4 = param_1;
  do {
    pbVar1 = pbVar4 + 1;
    *pbVar4 = *pbVar4 << 1 | *pbVar1 >> 7;
    pbVar4 = pbVar1;
  } while (param_1 + 0xf != pbVar1);
  bVar3 = param_1[0xf] << 1;
  if ((int)((uint)bVar2 << 0x18) < 0) {
    bVar3 = bVar3 ^ 0x87;
  }
  param_1[0xf] = bVar3;
  return;
}
