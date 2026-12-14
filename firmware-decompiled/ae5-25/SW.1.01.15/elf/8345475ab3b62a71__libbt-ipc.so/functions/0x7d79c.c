// 功能：读取并反量化 SBC 帧的频域样本：按 blocks、声道、子带和 bit allocation 从位流提取码字并调用 OI_SBC_Dequant。
// 名称：OI_SBC_ReadSamples
// 地址：0x7d79c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_SBC_ReadSamples(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar15;
  byte *pbVar16;
  uint uVar17;
  undefined4 *local_38;
  uint local_34;

  local_34 = (uint)*(byte *)(param_1 + 7);
  uVar13 = param_2[2];
  pbVar7 = (byte *)*param_2;
  uVar9 = param_2[1];
  iVar5 = (int)(short)(ushort)*(byte *)(param_1 + 0xc) * (int)(short)(ushort)*(byte *)(param_1 + 9)
          >> 2;
  if (iVar5 != 0) {
    local_38 = (undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10);
    do {
      puVar14 = local_38;
      puVar15 = (uint *)(param_1 + 0x14);
      do {
        puVar1 = puVar15 + 1;
        uVar11 = puVar15[0xb];
        puVar2 = puVar14 + -4;
        uVar12 = *puVar1;
        do {
          puVar10 = puVar2;
          uVar4 = uVar11 & 0xff;
          uVar11 = uVar11 >> 8;
          uVar3 = 0;
          if (uVar4 != 0) {
            uVar6 = uVar9 << (uVar13 & 0xff);
            uVar13 = uVar13 + uVar4;
            if (0xf < uVar13) {
              uVar17 = uVar13 - 0x10 >> 3;
              pbVar16 = pbVar7 + uVar17 + 1;
              pbVar8 = pbVar7;
              do {
                pbVar7 = pbVar8 + 1;
                uVar9 = (uint)*pbVar8 | uVar9 << 8;
                pbVar8 = pbVar7;
              } while (pbVar7 != pbVar16);
              uVar13 = (uVar13 - 8) + uVar17 * -8;
            }
            uVar3 = OI_SBC_Dequant(uVar6 >> (0x20 - uVar4 & 0xff),uVar12 & 0xff);
          }
          *puVar10 = uVar3;
          puVar2 = puVar10 + 1;
          uVar12 = uVar12 >> 8;
        } while (puVar10 + 1 != puVar14);
        puVar14 = puVar10 + 5;
        puVar15 = puVar1;
      } while ((uint *)(param_1 + 0x14) + iVar5 != puVar1);
      local_38 = local_38 + iVar5 * 4;
      local_34 = local_34 - 1;
    } while (local_34 != 0);
  }
  return;
}
