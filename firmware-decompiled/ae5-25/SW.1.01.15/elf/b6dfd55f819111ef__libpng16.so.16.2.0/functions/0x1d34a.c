// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d34a
// 地址：0x1d34a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_0001d34a(int param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint local_28 [5];

  uVar9 = (uint)*(byte *)(param_1 + 8);
  if (uVar9 != 3) {
    uVar4 = (uint)*(byte *)(param_1 + 9);
    if ((int)(uVar9 << 0x1e) < 0) {
      local_28[0] = uVar4 - *param_3;
      local_28[1] = uVar4 - param_3[1];
      local_28[2] = uVar4 - param_3[2];
      iVar6 = 3;
    }
    else {
      local_28[0] = uVar4 - param_3[3];
      iVar6 = 1;
    }
    iVar7 = iVar6;
    if ((int)(uVar9 << 0x1d) < 0) {
      iVar7 = iVar6 + 1;
      local_28[iVar6] = uVar4 - param_3[4];
    }
    bVar1 = false;
    iVar6 = 0;
    puVar10 = local_28;
    while( true ) {
      if (((int)*puVar10 < 1) || ((int)uVar4 <= (int)*puVar10)) {
        *puVar10 = 0;
      }
      else {
        bVar1 = true;
      }
      if (iVar7 == iVar6 + 1) break;
      iVar6 = iVar6 + 1;
      puVar10 = puVar10 + 1;
    }
    if (bVar1) {
      if (uVar4 == 8) {
        pbVar3 = param_2 + *(int *)(param_1 + 4);
        iVar7 = 0;
        for (; param_2 < pbVar3; param_2 = param_2 + 1) {
          iVar2 = iVar7 + 1;
          if (iVar6 <= iVar7) {
            iVar2 = 0;
          }
          *param_2 = (byte)((int)(uint)*param_2 >> (local_28[iVar7] & 0xff));
          iVar7 = iVar2;
        }
      }
      else if (uVar4 < 9) {
        if (uVar4 == 2) {
          pbVar3 = param_2 + *(int *)(param_1 + 4);
          for (; param_2 < pbVar3; param_2 = param_2 + 1) {
            *param_2 = *param_2 >> 1 & 0x55;
          }
        }
        else if (uVar4 == 4) {
          iVar6 = 0xf >> (local_28[0] & 0xff);
          pbVar3 = param_2 + *(int *)(param_1 + 4);
          for (; param_2 < pbVar3; param_2 = param_2 + 1) {
            *param_2 = (byte)((int)(uint)*param_2 >> (local_28[0] & 0xff)) &
                       ((byte)iVar6 | (byte)(iVar6 << 4));
          }
        }
      }
      else if (uVar4 == 0x10) {
        iVar2 = *(int *)(param_1 + 4);
        iVar7 = 0;
        pbVar3 = param_2;
        while (pbVar3 < param_2 + iVar2) {
          iVar5 = (int)(uint)CONCAT11(*pbVar3,pbVar3[1]) >> (local_28[iVar7] & 0xff);
          iVar8 = iVar7 + 1;
          pbVar3[1] = (byte)iVar5;
          if (iVar6 <= iVar7) {
            iVar8 = 0;
          }
          *pbVar3 = (byte)((uint)iVar5 >> 8);
          iVar7 = iVar8;
          pbVar3 = pbVar3 + 2;
        }
      }
    }
  }
  return;
}
