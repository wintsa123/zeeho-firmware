// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b6c8，操作全局量 LAB_0001bb28，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b814
// 地址：0x1b814
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b814(int param_1,uint *param_2,uint *param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;

  uVar3 = *(uint *)(param_1 + 0x50);
  if (uVar3 == 0) {
    pbVar9 = (byte *)0x8;
    pbVar6 = (byte *)0x0;
  }
  else {
    pbVar6 = (byte *)0x0;
    if (uVar3 < 8 && param_4 != (byte *)0x0) {
      pbVar6 = (byte *)0x0;
      puVar5 = param_3;
      puVar7 = param_2;
      do {
        iVar4 = param_1 + uVar3;
        uVar3 = uVar3 + 1;
        pbVar6 = pbVar6 + 1;
        param_3 = (uint *)((int)puVar5 + 1);
        param_2 = (uint *)((int)puVar7 + 1);
        *(byte *)puVar7 = (byte)*puVar5 ^ *(byte *)(iVar4 + 0x30);
        puVar5 = param_3;
        puVar7 = param_2;
      } while (pbVar6 < param_4 && uVar3 < 8);
    }
    if (uVar3 != 8) {
      *(uint *)(param_1 + 0x50) = uVar3;
      return 1;
    }
    pbVar9 = pbVar6 + 8;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (pbVar9 < param_4) {
    iVar4 = (int)pbVar9 - (int)param_2;
    iVar8 = (int)pbVar9 - (int)param_3;
    puVar5 = param_2;
    puVar7 = param_3;
    do {
      pbVar6 = (byte *)((int)puVar5 + iVar4);
      FUN_0001b6c8(*(undefined4 *)(param_1 + 0x60),param_1 + 0x20,param_1 + 0x30);
      param_3 = puVar7 + 2;
      param_2 = puVar5 + 2;
      *(byte *)puVar5 = (byte)*puVar7 ^ *(byte *)(param_1 + 0x30);
      *(byte *)((int)puVar5 + 1) = *(byte *)((int)puVar7 + 1) ^ *(byte *)(param_1 + 0x31);
      *(byte *)((int)puVar5 + 2) = *(byte *)((int)puVar7 + 2) ^ *(byte *)(param_1 + 0x32);
      *(byte *)((int)puVar5 + 3) = *(byte *)((int)puVar7 + 3) ^ *(byte *)(param_1 + 0x33);
      *(byte *)(puVar5 + 1) = (byte)puVar7[1] ^ *(byte *)(param_1 + 0x34);
      *(byte *)((int)puVar5 + 5) = *(byte *)((int)puVar7 + 5) ^ *(byte *)(param_1 + 0x35);
      *(byte *)((int)puVar5 + 6) = *(byte *)((int)puVar7 + 6) ^ *(byte *)(param_1 + 0x36);
      *(byte *)((int)puVar5 + 7) = *(byte *)((int)puVar7 + 7) ^ *(byte *)(param_1 + 0x37);
      puVar5 = param_2;
      puVar7 = param_3;
    } while ((byte *)((int)param_3 + iVar8) < param_4);
  }
  if (param_4 <= pbVar6) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    return 1;
  }
  puVar7 = (uint *)(param_1 + 0x30);
  FUN_0001b6c8(*(undefined4 *)(param_1 + 0x60),param_1 + 0x20,puVar7);
  puVar5 = param_2 + 1;
  bVar12 = param_2 <= (uint *)(param_1 + 0x34);
  bVar10 = (uint *)(param_1 + 0x34) == param_2;
  if (bVar12 && !bVar10) {
    bVar12 = puVar7 <= puVar5;
    bVar10 = puVar5 == puVar7;
  }
  bVar13 = param_2 <= param_3 + 1;
  bVar11 = param_3 + 1 == param_2;
  if (bVar13 && !bVar11) {
    bVar13 = param_3 <= puVar5;
    bVar11 = puVar5 == param_3;
  }
  uVar3 = (int)param_4 - (int)pbVar6;
  if ((((uint)param_2 | (uint)param_3) & 3) != 0 ||
      (uVar3 < 7 || (bVar13 && !bVar11 || bVar12 && !bVar10))) {
    iVar4 = -(int)pbVar6;
    pbVar9 = (byte *)(param_1 + 0x2f);
    do {
      pbVar9 = pbVar9 + 1;
      pbVar6[(int)param_2 + iVar4] = pbVar6[(int)param_3 + iVar4] ^ *pbVar9;
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 != param_4);
  }
  else {
    uVar2 = uVar3 >> 2;
    uVar1 = uVar2 * 4;
    if (uVar2 != 0) {
      *param_2 = *param_3 ^ *(uint *)(param_1 + 0x30);
      if ((((1 < uVar2) && (param_2[1] = *(uint *)(param_1 + 0x34) ^ param_3[1], 2 < uVar2)) &&
          (param_2[2] = *(uint *)(param_1 + 0x38) ^ param_3[2], 3 < uVar2)) &&
         (((param_2[3] = *(uint *)(param_1 + 0x3c) ^ param_3[3], 4 < uVar2 &&
           (param_2[4] = *(uint *)(param_1 + 0x40) ^ param_3[4], 5 < uVar2)) &&
          ((param_2[5] = *(uint *)(param_1 + 0x44) ^ param_3[5], 6 < uVar2 &&
           (param_2[6] = *(uint *)(param_1 + 0x48) ^ param_3[6], 7 < uVar2)))))) {
        param_2[7] = *(uint *)(param_1 + 0x4c) ^ param_3[7];
      }
      pbVar6 = pbVar6 + uVar1;
      if (uVar3 == uVar1) goto LAB_0001bb28;
    }
    iVar4 = uVar1 + 1;
    *(byte *)(param_2 + uVar2) = (byte)param_3[uVar2] ^ *(byte *)(param_1 + uVar1 + 0x30);
    if (pbVar6 + 1 < param_4) {
      iVar8 = uVar1 + 2;
      *(byte *)((int)param_2 + iVar4) =
           *(byte *)((int)param_3 + iVar4) ^ *(byte *)(param_1 + iVar4 + 0x30);
      if (pbVar6 + 2 < param_4) {
        *(byte *)((int)param_2 + iVar8) =
             *(byte *)((int)param_3 + iVar8) ^ *(byte *)(param_1 + iVar8 + 0x30);
      }
    }
  }
LAB_0001bb28:
  *(uint *)(param_1 + 0x50) = uVar3;
  return 1;
}
