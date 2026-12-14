// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x10000、0xbebbb1b7、0x1fff。
// 名称：FUN_000bc410
// 地址：0xbc410
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000bc410(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 uVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;

  puVar2 = (ushort *)*param_1;
  iVar7 = param_1[1];
  puVar1 = param_2 + param_4 * param_3;
  if (1 < iVar7 - (int)puVar2) {
    puVar6 = puVar2 + 1;
    *param_1 = puVar6;
    if (*puVar2 != 0) {
      iVar12 = *puVar2 - 2;
      uVar11 = 0;
      uVar4 = 0x10000;
      puVar3 = param_2;
      do {
        if ((uint)(iVar7 - (int)puVar6) < 2) {
          return 0xbebbb1b7;
        }
        puVar2 = puVar6;
        if (uVar4 == 0x10000) {
          puVar2 = puVar6 + 1;
          uVar4 = 1;
          *param_1 = puVar2;
          uVar11 = (uint)*puVar6;
        }
        if ((uVar4 & uVar11) == 0) {
          if ((uVar11 & uVar4 << 1) == 0) {
            if ((int)puVar1 - (int)puVar3 <= param_3 + 2) {
              return 0xbebbb1b7;
            }
            if (iVar7 - (int)puVar2 < 1) {
              uVar5 = 0;
            }
            else {
              *param_1 = (undefined1 *)((int)puVar2 + 1);
              uVar5 = (undefined1)*puVar2;
            }
            puVar3[param_3 + 1] = uVar5;
            puVar3[param_3] = uVar5;
            puVar3[1] = uVar5;
            *puVar3 = uVar5;
            puVar8 = (undefined1 *)*param_1;
            if (param_1[1] - (int)puVar8 < 1) {
              uVar5 = 0;
            }
            else {
              *param_1 = puVar8 + 1;
              uVar5 = *puVar8;
            }
            puVar3[param_3 + 3] = uVar5;
            puVar3[param_3 + 2] = uVar5;
            puVar3[3] = uVar5;
            puVar3[2] = uVar5;
            puVar3 = puVar3 + 4;
          }
          else {
            iVar7 = iVar7 - (int)puVar2;
            if (1 < iVar7) {
              *param_1 = puVar2 + 1;
              puVar2 = (ushort *)(uint)*puVar2;
            }
            if (iVar7 < 2) {
              iVar7 = 0;
            }
            else {
              iVar7 = (int)puVar2 << 1;
            }
            if ((int)puVar3 - (int)puVar1 < iVar7) {
              return 0xbebbb1b7;
            }
            puVar3 = puVar3 + iVar7;
          }
        }
        else {
          if (iVar7 - (int)puVar2 < 2) {
            iVar9 = 4;
            iVar7 = 0;
          }
          else {
            *param_1 = puVar2 + 1;
            iVar7 = (*puVar2 & 0x1fff) << 2;
            iVar9 = (((int)(uint)*puVar2 >> 0xd) + 2) * 2;
          }
          if ((int)puVar3 - (int)param_2 < iVar7) {
            return 0xbebbb1b7;
          }
          if ((int)puVar1 - (int)puVar3 < iVar9 * 2 + param_3) {
            return 0xbebbb1b7;
          }
          puVar10 = puVar3 + iVar9 * 2;
          puVar8 = puVar3;
          do {
            uVar5 = puVar8[-iVar7];
            puVar8[param_3 + 1] = uVar5;
            puVar8[param_3] = uVar5;
            puVar8[1] = uVar5;
            puVar3 = puVar8 + 2;
            *puVar8 = uVar5;
            puVar8 = puVar3;
          } while (puVar3 != puVar10);
        }
        if (iVar12 == -1) {
          return 0;
        }
        uVar4 = uVar4 << 2;
        puVar6 = (ushort *)*param_1;
        iVar7 = param_1[1];
        iVar12 = iVar12 + -1;
      } while( true );
    }
  }
  return 0;
}
