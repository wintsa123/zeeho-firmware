// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK_0045d447、LAB_0013ace4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0013ac20
// 地址：0x13ac20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013ac20(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;

  uVar12 = *(uint *)(param_1 + 0x4f0);
  uVar14 = uVar12 & 7;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar12 >> 3));
  if ((int)uVar12 < *(int *)(param_1 + 0x4f8)) {
    uVar12 = uVar12 + 1;
  }
  *(uint *)(param_1 + 0x4f0) = uVar12;
  if ((int)(((uint)bVar1 << uVar14) << 0x18) < 0) {
    uVar12 = 8;
    uVar14 = 8;
    iVar3 = 0;
    pbVar10 = &UNK_0045d447;
    do {
      uVar11 = (undefined1)uVar12;
      if (uVar14 == 0) {
        if (iVar3 == 0) {
LAB_0013ace4:
          puVar9 = param_3 + 0x10;
          do {
            uVar2 = *param_3;
            uVar4 = param_3[1];
            uVar5 = param_3[2];
            uVar7 = param_3[3];
            puVar16 = param_3 + 4;
            param_3 = param_3 + 4;
            *param_2 = uVar2;
            param_2[1] = uVar4;
            param_2[2] = uVar5;
            param_2[3] = uVar7;
            param_2 = param_2 + 4;
          } while (puVar16 != puVar9);
          return;
        }
LAB_0013ac6e:
        uVar14 = 0;
      }
      else {
        uVar15 = *(uint *)(param_1 + 0x4f0);
        uVar14 = *(uint *)(param_1 + 0x4f8);
        uVar6 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar15 >> 3));
        uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18) << (uVar15 & 7);
        if (uVar6 < 0x8000000) {
          uVar15 = uVar15 + LZCOUNT(uVar6 | 1);
          uVar6 = 0x1f - LZCOUNT(uVar6 | 1);
          if (uVar14 <= uVar15) {
            uVar15 = uVar14;
          }
          uVar13 = (0x20 - uVar6) + uVar15;
          uVar8 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar15 >> 3));
          if (uVar13 <= uVar14) {
            uVar14 = uVar13;
          }
          *(uint *)(param_1 + 0x4f0) = uVar14;
          uVar14 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar15 & 7)) >> (uVar6 & 0xff);
          uVar15 = uVar14 >> 1;
          if ((uVar14 & 1) != 0) {
            uVar15 = -uVar15;
          }
        }
        else {
          if (uVar15 + (byte)(&DAT_0043feb8)[uVar6 >> 0x17] <= uVar14) {
            uVar14 = uVar15 + (byte)(&DAT_0043feb8)[uVar6 >> 0x17];
          }
          *(uint *)(param_1 + 0x4f0) = uVar14;
          uVar15 = (uint)(char)(&DAT_0043fab8)[uVar6 >> 0x17];
        }
        uVar14 = uVar15 + uVar12 & 0xff;
        if (uVar14 == 0 && iVar3 == 0) goto LAB_0013ace4;
        if (uVar14 == 0) goto LAB_0013ac6e;
        uVar11 = (undefined1)(uVar15 + uVar12);
        uVar12 = uVar14;
      }
      pbVar10 = pbVar10 + 1;
      iVar3 = iVar3 + 1;
      *(undefined1 *)((int)param_2 + (uint)*pbVar10) = uVar11;
    } while (iVar3 != 0x40);
  }
  else {
    puVar9 = param_4;
    do {
      puVar16 = puVar9 + 4;
      uVar5 = puVar9[1];
      uVar2 = puVar9[2];
      uVar4 = puVar9[3];
      *param_2 = *puVar9;
      param_2[1] = uVar5;
      param_2[2] = uVar2;
      param_2[3] = uVar4;
      param_2 = param_2 + 4;
      puVar9 = puVar16;
    } while (puVar16 != param_4 + 0x10);
  }
  return;
}
