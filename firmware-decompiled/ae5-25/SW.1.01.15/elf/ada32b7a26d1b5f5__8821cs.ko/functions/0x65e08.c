// 功能：功能未能确认；检查 bVar2 与掩码 0x80 按位与的结果是否为零。
// 名称：FUN_00065e08
// 地址：0x65e08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00065e08(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;

  bVar2 = *param_1;
  pbVar3 = param_1;
  do {
    pbVar1 = pbVar3 + 1;
    *pbVar3 = *pbVar3 << 1 | *pbVar1 >> 7;
    pbVar3 = pbVar1;
  } while (pbVar1 != param_1 + 0xf);
  bVar4 = param_1[0xf] << 1;
  if ((bVar2 & 0x80) != 0) {
    bVar4 = bVar4 ^ 0x87;
  }
  param_1[0xf] = bVar4;
  return;
}
