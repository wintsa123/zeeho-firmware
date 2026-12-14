// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000f6590、LAB_00030d76，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030c44
// 地址：0x30c44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00030c44(ushort *param_1,int *param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;

  iVar3 = DAT_000f6590;
  if (param_1 == (ushort *)0x0 || (param_2 == (int *)0x0 || param_4 == (int *)0x0)) {
    iVar3 = -1;
  }
  else {
    if (param_3 == (byte *)0x0) {
      *param_2 = 0;
      *param_4 = 0;
      return 0;
    }
    pbVar10 = param_3 + *param_4;
    puVar9 = (ushort *)((*param_2 - (*param_2 >> 0x1f) & 0xfffffffeU) + (int)param_1);
    if (param_3 < pbVar10) {
      puVar7 = param_1;
      pbVar11 = param_3;
      do {
        pbVar1 = pbVar11 + 1;
        uVar5 = (uint)*pbVar11;
        if (uVar5 < 0x80) {
          if (-1 < (int)pbVar10 - (int)pbVar1) goto LAB_00030d76;
LAB_00030d6a:
          iVar3 = (int)pbVar11 - (int)param_3;
          iVar6 = (int)puVar7 - (int)param_1;
          goto LAB_00030d50;
        }
        if (uVar5 < 0xc0) {
LAB_00030dc0:
          *param_2 = (int)puVar7 - (int)param_1 >> 1;
          *param_4 = (int)pbVar11 - (int)param_3;
          return -2;
        }
        if (uVar5 < 0xe0) {
          uVar5 = uVar5 & 0x1f;
          iVar6 = 1;
        }
        else if (uVar5 < 0xf0) {
          uVar5 = uVar5 & 0xf;
          iVar6 = 2;
        }
        else {
          if (0xf7 < uVar5) goto LAB_00030dc0;
          uVar5 = uVar5 & 7;
          iVar6 = 3;
        }
        if ((int)pbVar10 - (int)pbVar1 < iVar6) goto LAB_00030d6a;
        pbVar2 = pbVar1;
        if (pbVar1 < pbVar10) {
          do {
            pbVar1 = pbVar2 + 1;
            if ((*pbVar2 & 0xc0) != 0x80) break;
            bVar13 = pbVar11 + (1 - (int)pbVar1) <= (byte *)-iVar6;
            bVar12 = -(int)(pbVar11 + (1 - (int)pbVar1)) != iVar6;
            if (bVar12) {
              bVar13 = pbVar1 <= pbVar10;
            }
            uVar5 = *pbVar2 & 0x3f | uVar5 << 6;
            pbVar2 = pbVar1;
          } while (bVar13 && (bVar12 && pbVar10 != pbVar1));
          if (uVar5 < 0x10000) goto LAB_00030d76;
          if ((0x10ffff < uVar5) || (puVar9 <= puVar7 + 1)) goto LAB_00030d6a;
          if (iVar3 == 0) {
            puVar8 = puVar7 + 2;
            *puVar7 = (ushort)(uVar5 - 0x10000 >> 10) | 0xd800;
            puVar7[1] = (ushort)uVar5 & 0x3ff | 0xdc00;
          }
          else {
            uVar4 = (uVar5 - 0x10000 & 0x3ffffff) >> 10;
            *(byte *)((int)puVar7 + 1) = (byte)uVar4;
            puVar8 = puVar7 + 2;
            *(byte *)((int)puVar7 + 3) = (byte)(uVar5 & 0x3ff);
            *(byte *)puVar7 = (byte)(uVar4 >> 8) | 0xd8;
            *(byte *)(puVar7 + 1) = (byte)((uVar5 & 0x3ff) >> 8) | 0xdc;
          }
        }
        else {
LAB_00030d76:
          if (puVar9 <= puVar7) goto LAB_00030d6a;
          if (iVar3 == 0) {
            puVar8 = puVar7 + 1;
            *puVar7 = (ushort)uVar5;
          }
          else {
            *(byte *)((int)puVar7 + 1) = (byte)uVar5;
            puVar8 = puVar7 + 1;
            *(byte *)puVar7 = (byte)(uVar5 >> 8);
          }
        }
        puVar7 = puVar8;
        pbVar11 = pbVar1;
      } while (pbVar1 < pbVar10);
      iVar3 = (int)pbVar1 - (int)param_3;
      iVar6 = (int)puVar8 - (int)param_1;
    }
    else {
      iVar3 = 0;
      iVar6 = 0;
    }
LAB_00030d50:
    *param_2 = iVar6;
    *param_4 = iVar3;
    iVar3 = *param_2;
  }
  return iVar3;
}
