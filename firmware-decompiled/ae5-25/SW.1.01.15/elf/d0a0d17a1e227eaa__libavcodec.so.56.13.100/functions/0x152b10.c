// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xffffc000、0x3fff。
// 名称：FUN_00152b10
// 地址：0x152b10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00152b10(ushort *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  param_3 = param_3 * 0x40;
  param_4 = param_4 * 0x40;
  uVar1 = param_2 & 0xfffffffe;
  pcVar3 = (char *)(param_5 + -1);
  do {
    pcVar3 = pcVar3 + 1;
    uVar2 = (*pcVar3 + -1) * 0x40;
    uVar6 = uVar2 + 1;
    if ((int)uVar6 < 1) {
      param_1 = param_1 + ((int)param_2 >> 1) * 4;
    }
    else {
      uVar4 = (uint)param_1[-1];
      uVar9 = (uint)*param_1;
      iVar10 = uVar4 - uVar9;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_3) {
        iVar10 = param_1[-2] - uVar4;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar10 < param_4) {
          iVar10 = param_1[1] - uVar9;
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar10 < param_4) {
            uVar8 = (int)(((uint)param_1[-2] - (uint)param_1[1]) + (uVar9 - uVar4) * 4 + 4) >> 3;
            uVar7 = ~uVar2;
            if (((int)~uVar2 <= (int)uVar8) && (uVar7 = uVar8, (int)uVar6 <= (int)uVar8)) {
              uVar7 = uVar6;
            }
            uVar4 = uVar4 + uVar7;
            if ((uVar4 & 0xffffc000) != 0) {
              uVar4 = (int)-uVar4 >> 0x1f & 0x3fff;
            }
            uVar8 = uVar9 - uVar7;
            param_1[-1] = (ushort)uVar4;
            if ((uVar8 & 0xffffc000) != 0) {
              uVar8 = (int)(uVar7 - uVar9) >> 0x1f & 0x3fff;
            }
            *param_1 = (ushort)uVar8;
          }
        }
      }
      puVar5 = (undefined2 *)((int)param_1 + uVar1);
      uVar9 = (uint)*(ushort *)((int)param_1 + uVar1);
      uVar4 = (uint)(ushort)puVar5[-1];
      iVar10 = uVar4 - uVar9;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_3) {
        iVar10 = (ushort)puVar5[-2] - uVar4;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar10 < param_4) {
          iVar10 = (ushort)puVar5[1] - uVar9;
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar10 < param_4) {
            uVar8 = (int)(((uint)(ushort)puVar5[-2] - (uint)(ushort)puVar5[1]) + (uVar9 - uVar4) * 4
                         + 4) >> 3;
            uVar7 = ~uVar2;
            if (((int)~uVar2 <= (int)uVar8) && (uVar7 = uVar8, (int)uVar6 <= (int)uVar8)) {
              uVar7 = uVar6;
            }
            uVar4 = uVar4 + uVar7;
            if ((uVar4 & 0xffffc000) != 0) {
              uVar4 = (int)-uVar4 >> 0x1f & 0x3fff;
            }
            uVar8 = uVar9 - uVar7;
            puVar5[-1] = (short)uVar4;
            if ((uVar8 & 0xffffc000) != 0) {
              uVar8 = (int)(uVar7 - uVar9) >> 0x1f & 0x3fff;
            }
            *puVar5 = (short)uVar8;
          }
        }
      }
      uVar9 = (uint)*(ushort *)((int)puVar5 + uVar1);
      uVar4 = (uint)*(ushort *)((int)puVar5 + (uVar1 - 2));
      iVar10 = uVar4 - uVar9;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_3) {
        uVar8 = (uint)*(ushort *)((int)puVar5 + (uVar1 - 4));
        iVar10 = uVar8 - uVar4;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar10 < param_4) {
          uVar7 = (uint)*(ushort *)((int)puVar5 + uVar1 + 2);
          iVar10 = uVar7 - uVar9;
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar10 < param_4) {
            uVar8 = (int)((uVar8 - uVar7) + (uVar9 - uVar4) * 4 + 4) >> 3;
            uVar7 = ~uVar2;
            if (((int)~uVar2 <= (int)uVar8) && (uVar7 = uVar8, (int)uVar6 <= (int)uVar8)) {
              uVar7 = uVar6;
            }
            uVar4 = uVar4 + uVar7;
            if ((uVar4 & 0xffffc000) != 0) {
              uVar4 = (int)-uVar4 >> 0x1f & 0x3fff;
            }
            uVar8 = uVar9 - uVar7;
            *(short *)((int)puVar5 + (uVar1 - 2)) = (short)uVar4;
            if ((uVar8 & 0xffffc000) != 0) {
              uVar8 = (int)(uVar7 - uVar9) >> 0x1f & 0x3fff;
            }
            *(short *)((int)puVar5 + uVar1) = (short)uVar8;
          }
        }
      }
      uVar9 = (uint)(ushort)puVar5[uVar1];
      uVar4 = (uint)(ushort)puVar5[uVar1 - 1];
      iVar10 = uVar4 - uVar9;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < param_3) {
        iVar10 = (ushort)puVar5[uVar1 - 2] - uVar4;
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar10 < param_4) {
          iVar10 = (ushort)puVar5[uVar1 + 1] - uVar9;
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          if (iVar10 < param_4) {
            uVar8 = (int)(((uint)(ushort)puVar5[uVar1 - 2] - (uint)(ushort)puVar5[uVar1 + 1]) +
                          (uVar9 - uVar4) * 4 + 4) >> 3;
            uVar7 = ~uVar2;
            if (((int)~uVar2 <= (int)uVar8) && (uVar7 = uVar6, (int)uVar8 <= (int)uVar6)) {
              uVar7 = uVar8;
            }
            uVar4 = uVar4 + uVar7;
            if ((uVar4 & 0xffffc000) != 0) {
              uVar4 = (int)-uVar4 >> 0x1f & 0x3fff;
            }
            uVar2 = uVar9 - uVar7;
            puVar5[uVar1 - 1] = (short)uVar4;
            if ((uVar2 & 0xffffc000) != 0) {
              uVar2 = (int)(uVar7 - uVar9) >> 0x1f & 0x3fff;
            }
            puVar5[uVar1] = (short)uVar2;
          }
        }
      }
      param_1 = (ushort *)((int)puVar5 + uVar1 * 3);
    }
  } while ((char *)(param_5 + 3) != pcVar3);
  return;
}
