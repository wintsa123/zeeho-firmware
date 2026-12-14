// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffc000、0x3fff、0xfffffffe。
// 名称：FUN_00151c80
// 地址：0x151c80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00151c80(ushort *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int local_48;
  ushort *local_44;
  int local_2c;

  param_4 = param_4 * 0x40;
  pcVar10 = (char *)(param_5 + -1);
  local_44 = param_1;
  do {
    pcVar10 = pcVar10 + 1;
    iVar9 = *pcVar10 * 0x40;
    if (-1 < iVar9) {
      iVar1 = *pcVar10 * -0x40;
      local_48 = 4;
      puVar3 = local_44;
      do {
        uVar2 = (uint)puVar3[-1];
        uVar4 = (uint)*puVar3;
        iVar5 = uVar2 - uVar4;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar5 < param_3 * 0x40) {
          uVar7 = (uint)puVar3[-2];
          iVar5 = uVar7 - uVar2;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          if (iVar5 < param_4) {
            uVar6 = (uint)puVar3[1];
            iVar5 = uVar6 - uVar4;
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar5 < param_4) {
              iVar5 = puVar3[-3] - uVar2;
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              iVar11 = iVar9;
              if (iVar5 < param_4) {
                if (iVar9 != 0) {
                  iVar11 = ((uint)puVar3[-3] + (uVar2 + uVar4 + 1 >> 1) >> 1) - uVar7;
                  iVar5 = iVar1;
                  if ((iVar1 <= iVar11) && (iVar5 = iVar11, iVar9 <= iVar11)) {
                    iVar5 = iVar9;
                  }
                  puVar3[-2] = (short)iVar5 + puVar3[-2];
                }
                iVar11 = iVar9 + 1;
              }
              iVar5 = puVar3[2] - uVar4;
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              if (iVar5 < param_4) {
                if (iVar9 != 0) {
                  iVar5 = ((uint)puVar3[2] + (uVar2 + uVar4 + 1 >> 1) >> 1) - uVar6;
                  local_2c = iVar1;
                  if ((iVar1 <= iVar5) && (local_2c = iVar5, iVar9 <= iVar5)) {
                    local_2c = iVar9;
                  }
                  puVar3[1] = (short)local_2c + puVar3[1];
                }
                iVar11 = iVar11 + 1;
              }
              iVar8 = -iVar11;
              iVar5 = (int)((uVar7 - uVar6) + (uVar4 - uVar2) * 4 + 4) >> 3;
              if ((-iVar5 == iVar11 || iVar8 < iVar5) && (iVar8 = iVar5, iVar11 <= iVar5)) {
                iVar8 = iVar11;
              }
              uVar2 = uVar2 + iVar8;
              uVar7 = uVar4 - iVar8;
              if ((uVar2 & 0xffffc000) != 0) {
                uVar2 = (int)-uVar2 >> 0x1f & 0x3fff;
              }
              puVar3[-1] = (ushort)uVar2;
              if ((uVar7 & 0xffffc000) != 0) {
                uVar7 = (int)(iVar8 - uVar4) >> 0x1f & 0x3fff;
              }
              *puVar3 = (ushort)uVar7;
            }
          }
        }
        puVar3 = (ushort *)((int)puVar3 + (param_2 & 0xfffffffe));
        local_48 = local_48 + -1;
      } while (local_48 != 0);
    }
    local_44 = local_44 + ((int)param_2 >> 1) * 4;
  } while ((char *)(param_5 + 3) != pcVar10);
  return;
}
