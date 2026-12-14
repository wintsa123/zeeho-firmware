// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e1c012，操作全局量 LAB_ram_02e12f3c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e12e84
// 地址：0x2e12e84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e12e84(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;

  uVar7 = *(uint *)(param_1 + 0x4c) & 0xffffffbb;
  *(uint *)(param_1 + 0x4c) = uVar7;
  uVar2 = param_2 & 0xff;
  if (*(byte *)(param_1 + 0x144) <= uVar2) {
    uVar2 = uVar2 - *(byte *)(param_1 + 0x144) & 0xff;
  }
  *(uint *)(param_1 + 0x7c) = uVar2;
  uVar4 = (uint)*(byte *)(param_2 + param_1 + 0x12a);
  pbVar8 = (byte *)(param_1 + 0x116);
  for (uVar10 = 0; uVar10 != *(byte *)(param_1 + 0x143); uVar10 = uVar10 + 1 & 0xff) {
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    if (bVar1 == uVar4) {
      *(char *)(param_1 + 0x140) = (char)uVar10;
      uVar2 = uVar10;
      break;
    }
  }
  iVar9 = param_1 + uVar4 * 0xb0;
  piVar5 = (int *)(iVar9 + 0x1d8);
  if (*piVar5 == 1) {
    *(uint *)(param_1 + 0x4c) = uVar7 | 0x40;
    uVar4 = *(uint *)(iVar9 + 0x1dc);
    if (1 < uVar4) {
      if (uVar4 < 5) {
        uVar3 = 0;
        goto LAB_ram_02e12f3c;
      }
      if (uVar4 == 7) {
        *(undefined4 *)(param_1 + 0x84) = 3;
        if (*(char *)(param_1 + 0x37f5) == '\0') {
          puVar6 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x37ac) + 0x34) + uVar2 * 8);
          FUN_ram_02e1c012(puVar6[1],*puVar6);
          *(undefined1 *)(param_1 + 0x37f5) = 2;
          return 0;
        }
        return 0;
      }
    }
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
    *(uint *)(param_1 + 0x4c) = uVar7;
  }
  else {
    uVar3 = 0xffffffff;
LAB_ram_02e12f3c:
    *(undefined4 *)(param_1 + 0x84) = uVar3;
  }
  return 0;
}
