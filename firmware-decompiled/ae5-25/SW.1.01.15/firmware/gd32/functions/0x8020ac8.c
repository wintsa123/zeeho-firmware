// 功能：功能未能确认；引用 0x20005524、0x2000551c；检查 _DAT_20005524 < _DAT_2000551c。
// 名称：FUN_08020ac8
// 地址：0x8020ac8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08020ac8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  uint uVar6;

  if (_DAT_20005524 < _DAT_2000551c) {
    uVar5 = 0;
    puVar4 = _DAT_20005524;
    do {
      uVar2 = FUN_0801213a(*puVar4,puVar4[1]);
      iVar1 = _DAT_2000552c;
      if (*(byte *)puVar4[3] != uVar2) {
        uVar6 = (uint)uVar5;
        uVar3 = (uint)*(ushort *)(_DAT_2000552c + uVar6 * 2);
        if (((uint)puVar4[2] <= uVar3) ||
           (uVar3 = uVar3 + 1, *(short *)(_DAT_2000552c + uVar6 * 2) = (short)uVar3,
           (uint)puVar4[2] <= (uVar3 & 0xffff))) {
          *(undefined2 *)(iVar1 + uVar6 * 2) = 0;
          *(char *)puVar4[3] = (char)uVar2;
        }
      }
      puVar4 = puVar4 + 4;
      uVar5 = uVar5 + 1;
    } while (puVar4 < _DAT_2000551c);
  }
  return;
}
