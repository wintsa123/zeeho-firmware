// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000394e0
// 地址：0x394e0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000394e0(byte *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  uVar1 = (uint)*param_1;
  if (uVar1 == 0) {
    return 0;
  }
  if (uVar1 == 0x30) {
    uVar3 = (uint)param_1[1];
    if ((uVar3 & 0xdf) != 0x58) {
      iVar5 = 10;
      puVar4 = &DAT_00052350;
      goto LAB_00039512;
    }
    param_1 = param_1 + 2;
    uVar1 = (uint)*param_1;
    iVar5 = 0x10;
    puVar4 = &DAT_00052330;
  }
  else {
    iVar5 = 10;
    puVar4 = &DAT_00052350;
  }
  if (((int)(uint)(byte)puVar4[uVar1 >> 3] >> (uVar1 & 7) & 1U) == 0) {
    return 0;
  }
  uVar3 = (uint)param_1[1];
LAB_00039512:
  param_1 = param_1 + 1;
  iVar2 = 0;
  while (iVar2 = iVar5 * iVar2 + (uint)(byte)(&DAT_00052370)[uVar1],
        ((int)(uint)(byte)puVar4[uVar3 >> 3] >> (uVar3 & 7)) << 0x1f < 0) {
    param_1 = param_1 + 1;
    uVar1 = uVar3;
    uVar3 = (uint)*param_1;
  }
  return iVar2;
}
