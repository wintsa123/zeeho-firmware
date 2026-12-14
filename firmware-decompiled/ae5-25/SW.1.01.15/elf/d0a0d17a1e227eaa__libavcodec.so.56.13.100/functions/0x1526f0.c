// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xffffc000、0x3fff。
// 名称：FUN_001526f0
// 地址：0x1526f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001526f0(ushort *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  param_4 = param_4 * 0x40;
  uVar1 = param_2 & 0xfffffffe;
  pcVar4 = (char *)(param_5 + -1);
  do {
    pcVar4 = pcVar4 + 1;
    uVar2 = (*pcVar4 + -1) * 0x40;
    uVar5 = uVar2 + 1;
    if ((int)uVar5 < 1) {
      param_1 = param_1 + ((int)param_2 >> 1) * 2;
    }
    else {
      uVar6 = (uint)param_1[-1];
      uVar10 = (uint)*param_1;
      iVar8 = uVar6 - uVar10;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_3 * 0x40) {
        iVar8 = param_1[-2] - uVar6;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < param_4) {
          iVar8 = param_1[1] - uVar10;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < param_4) {
            uVar9 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar10 - uVar6) * 4 + 4) >> 3;
            uVar3 = ~uVar2;
            if (((int)~uVar2 <= (int)uVar9) && (uVar3 = uVar9, (int)uVar5 <= (int)uVar9)) {
              uVar3 = uVar5;
            }
            uVar6 = uVar6 + uVar3;
            if ((uVar6 & 0xffffc000) != 0) {
              uVar6 = (int)-uVar6 >> 0x1f & 0x3fff;
            }
            uVar9 = uVar10 - uVar3;
            param_1[-1] = (ushort)uVar6;
            if ((uVar9 & 0xffffc000) != 0) {
              uVar9 = (int)(uVar3 - uVar10) >> 0x1f & 0x3fff;
            }
            *param_1 = (ushort)uVar9;
          }
        }
      }
      puVar7 = (undefined2 *)((int)param_1 + uVar1);
      uVar10 = (uint)*(ushort *)((int)param_1 + uVar1);
      uVar6 = (uint)(ushort)puVar7[-1];
      iVar8 = uVar6 - uVar10;
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      if (iVar8 < param_3 * 0x40) {
        iVar8 = (ushort)puVar7[-2] - uVar6;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if (iVar8 < param_4) {
          iVar8 = (ushort)puVar7[1] - uVar10;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar8 < param_4) {
            uVar9 = (int)(((uint)(ushort)puVar7[-2] - (uint)(ushort)puVar7[1]) +
                          (uVar10 - uVar6) * 4 + 4) >> 3;
            uVar3 = ~uVar2;
            if (((int)~uVar2 <= (int)uVar9) && (uVar3 = uVar5, (int)uVar9 <= (int)uVar5)) {
              uVar3 = uVar9;
            }
            uVar6 = uVar6 + uVar3;
            if ((uVar6 & 0xffffc000) != 0) {
              uVar6 = (int)-uVar6 >> 0x1f & 0x3fff;
            }
            uVar2 = uVar10 - uVar3;
            puVar7[-1] = (short)uVar6;
            if ((uVar2 & 0xffffc000) != 0) {
              uVar2 = (int)(uVar3 - uVar10) >> 0x1f & 0x3fff;
            }
            *puVar7 = (short)uVar2;
          }
        }
      }
      param_1 = (ushort *)((int)puVar7 + uVar1);
    }
  } while ((char *)(param_5 + 3) != pcVar4);
  return;
}
