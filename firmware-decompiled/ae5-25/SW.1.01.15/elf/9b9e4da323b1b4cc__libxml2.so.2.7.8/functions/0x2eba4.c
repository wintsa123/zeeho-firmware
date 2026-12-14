// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d64d0、LAB_0002ec02，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002eba4
// 地址：0x2eba4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0002eba4(undefined2 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;

  iVar1 = DAT_000d64d0;
  if (((param_1 == (undefined2 *)0x0) || (param_2 == (int *)0x0)) || (param_4 == (int *)0x0)) {
    iVar1 = -1;
  }
  else if (param_3 == (byte *)0x0) {
    *param_2 = 0;
    *param_4 = 0;
    iVar1 = 0;
  }
  else {
    pbVar12 = param_3 + *param_4;
    puVar8 = (undefined2 *)((*param_2 - (*param_2 >> 0x1f) & 0xfffffffeU) + (int)param_1);
    puVar4 = param_1;
    pbVar5 = param_3;
    while (pbVar5 < pbVar12) {
      uVar2 = (uint)*pbVar5;
      if (uVar2 < 0x80) {
        iVar9 = 0;
      }
      else {
        if (uVar2 < 0xc0) {
LAB_0002ec02:
          *param_2 = (int)puVar4 - (int)param_1 >> 1;
          *param_4 = (int)pbVar5 - (int)param_3;
          return -2;
        }
        if (uVar2 < 0xe0) {
          uVar2 = uVar2 & 0x1f;
          iVar9 = 1;
        }
        else if (uVar2 < 0xf0) {
          uVar2 = uVar2 & 0xf;
          iVar9 = 2;
        }
        else {
          if (0xf7 < uVar2) goto LAB_0002ec02;
          uVar2 = uVar2 & 7;
          iVar9 = 3;
        }
      }
      if ((int)pbVar12 - (int)(pbVar5 + 1) < iVar9) break;
      pbVar10 = pbVar5 + 1;
      while ((pbVar11 = pbVar10, pbVar10 != pbVar5 + iVar9 + 1 && (pbVar10 != pbVar12))) {
        pbVar11 = pbVar10 + 1;
        if ((*pbVar10 & 0xc0) != 0x80) break;
        uVar2 = *pbVar10 & 0x3f | uVar2 << 6;
        pbVar10 = pbVar11;
      }
      if (uVar2 < 0x10000) {
        if (puVar8 <= puVar4) break;
        if (iVar1 == 0) {
          *puVar4 = (short)uVar2;
          puVar4 = puVar4 + 1;
        }
        else {
          *(char *)((int)puVar4 + 1) = (char)uVar2;
          *(char *)puVar4 = (char)(uVar2 >> 8);
          puVar4 = puVar4 + 1;
        }
      }
      else {
        if ((0x10ffff < uVar2) || (puVar8 <= puVar4 + 1)) break;
        uVar6 = (uVar2 - 0x10000 & 0x3ffffff) >> 10;
        uVar7 = uVar6 | 0xd800;
        uVar3 = uVar2 & 0x3ff | 0xdc00;
        if (iVar1 == 0) {
          *puVar4 = (short)uVar7;
          puVar4[1] = (short)uVar3;
          puVar4 = puVar4 + 2;
        }
        else {
          *(char *)((int)puVar4 + 1) = (char)uVar6;
          *(char *)puVar4 = (char)(uVar7 >> 8);
          *(char *)((int)puVar4 + 3) = (char)(uVar2 & 0x3ff);
          *(char *)(puVar4 + 1) = (char)(uVar3 >> 8);
          puVar4 = puVar4 + 2;
        }
      }
      pbVar5 = pbVar11;
    }
    *param_2 = (int)puVar4 - (int)param_1;
    *param_4 = (int)pbVar5 - (int)param_3;
    iVar1 = *param_2;
  }
  return iVar1;
}
