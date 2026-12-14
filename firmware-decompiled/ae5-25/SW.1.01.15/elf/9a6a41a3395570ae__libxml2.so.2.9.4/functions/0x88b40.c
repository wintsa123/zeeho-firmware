// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlExpFree、FUN_000c3dbc，操作全局量 LAB_00088ea0、LAB_00088e30，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088b40
// 地址：0x88b40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * FUN_00088b40(int param_1,uint param_2,byte *param_3,byte *param_4,byte *param_5,int param_6,
                   int param_7)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int extraout_r1;
  ushort uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  ushort unaff_r5;
  uint uVar13;

  if (param_1 == 0) {
    return (byte *)0x0;
  }
  if (param_2 == 2) {
    if (param_5 == (byte *)0x0) {
      uVar13 = 0;
    }
    else {
      uVar7 = (uint)*param_5;
      uVar13 = uVar7 * 0x1e;
      pbVar12 = param_5;
      while (uVar7 != 0) {
        pbVar12 = pbVar12 + 1;
        uVar13 = uVar13 ^ (uVar13 >> 3) + uVar13 * 0x20 + uVar7 & 0xffff;
        uVar7 = (uint)*pbVar12;
      }
    }
  }
  else if (param_2 == 5) {
    if (param_6 == param_7) {
      if (param_6 == 1) {
        return param_3;
      }
      if (param_6 == 0) {
        xmlExpFree(param_1,param_3);
        return emptyExp;
      }
    }
    if (param_6 < 0) {
      xmlExpFree(param_1,param_3);
      return forbiddenExp;
    }
    if (param_7 != -1) {
      unaff_r5 = (short)param_7 - (short)param_6;
      iVar9 = param_7;
    }
    else {
      iVar9 = param_6;
    }
    if (param_7 == -1) {
      unaff_r5 = (short)iVar9 + 0x4f;
    }
    uVar13 = (uint)unaff_r5 + (uint)*(ushort *)(param_3 + 2) & 0xffff;
  }
  else {
    pbVar12 = param_3;
    if (param_2 == 4) {
      bVar1 = *param_3;
      if (bVar1 == 1) {
LAB_00088ea0:
        xmlExpFree(param_1,param_3);
        return param_4;
      }
      bVar2 = *param_4;
      if (bVar2 == 1) goto LAB_00088e30;
      if (param_3 == param_4) {
        *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -1;
        return param_3;
      }
      if (bVar2 == 4 || bVar1 != 4) {
        if (bVar2 == 4) {
          pbVar12 = param_4;
          param_4 = param_3;
          goto LAB_00088eb0;
        }
        if (bVar1 != 4) {
          uVar4 = *(ushort *)(param_3 + 2);
          uVar3 = *(ushort *)(param_4 + 2);
          pbVar6 = param_3;
          uVar8 = uVar3;
          if (uVar3 < uVar4) {
            pbVar6 = param_4;
            param_4 = param_3;
            uVar8 = uVar4;
            uVar4 = uVar3;
          }
LAB_00088ddc:
          uVar13 = (uint)(ushort)((uVar4 + uVar8) * 7);
          param_3 = pbVar6;
          goto LAB_00088bfa;
        }
      }
      else {
LAB_00088eb0:
        if ((*(byte **)(pbVar12 + 0xc) == param_4) ||
           (pbVar6 = *(byte **)(pbVar12 + 0x14), pbVar6 == param_4)) {
LAB_00088e30:
          xmlExpFree(param_1,param_4);
          return pbVar12;
        }
        if (*param_4 != 4) {
          uVar4 = *(ushort *)(param_4 + 2);
          if (*(ushort *)(pbVar6 + 2) < uVar4) {
            iVar9 = *(int *)(pbVar6 + 4);
            pbVar10 = pbVar6;
          }
          else {
            if (uVar4 <= *(ushort *)(*(byte **)(pbVar12 + 0xc) + 2)) {
              pbVar6 = param_4;
              param_4 = pbVar12;
              uVar8 = *(ushort *)(pbVar12 + 2);
              goto LAB_00088ddc;
            }
            iVar9 = *(int *)(pbVar6 + 4);
            pbVar10 = param_4;
            param_4 = pbVar6;
          }
          *(int *)(pbVar6 + 4) = iVar9 + 1;
          goto LAB_00088e6c;
        }
        param_3 = param_4;
        param_4 = pbVar12;
      }
      pbVar10 = *(byte **)(param_3 + 0x14);
      if (*pbVar10 != 4) {
        pbVar12 = *(byte **)(param_3 + 0xc);
        if (*(ushort *)(pbVar10 + 2) < *(ushort *)(pbVar12 + 2)) {
          *(byte **)(param_3 + 0xc) = pbVar10;
          *(byte **)(param_3 + 0x14) = pbVar12;
          pbVar10 = pbVar12;
        }
      }
      *(int *)(pbVar10 + 4) = *(int *)(pbVar10 + 4) + 1;
      pbVar12 = param_3;
LAB_00088e6c:
      uVar5 = FUN_00088b40(param_1,4,pbVar10,param_4,0,0,0);
      iVar9 = *(int *)(pbVar12 + 0xc);
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      pbVar6 = (byte *)FUN_00088b40(param_1,4,iVar9,uVar5,0,0,0);
      xmlExpFree(param_1,pbVar12);
      return pbVar6;
    }
    if (*param_3 == 1) goto LAB_00088e30;
    if (*param_4 == 1) goto LAB_00088ea0;
    if (*param_4 == 0) {
      return param_3;
    }
    if (*param_3 == 0) {
      return param_4;
    }
    uVar13 = ((uint)*(ushort *)(param_4 + 2) + (uint)*(ushort *)(param_3 + 2)) * 3 & 0xffff;
  }
LAB_00088bfa:
  FUN_000c3dbc(uVar13,*(undefined4 *)(param_1 + 8));
  for (pbVar12 = *(byte **)(*(int *)(param_1 + 4) + extraout_r1 * 4); pbVar12 != (byte *)0x0;
      pbVar12 = *(byte **)(pbVar12 + 0x10)) {
    if ((*(ushort *)(pbVar12 + 2) == uVar13) && (*pbVar12 == param_2)) {
      if (param_2 == 2) {
        if (*(byte **)(pbVar12 + 0x14) == param_5) {
          *(int *)(pbVar12 + 4) = *(int *)(pbVar12 + 4) + 1;
          return pbVar12;
        }
      }
      else if (param_2 == 5) {
        if (((*(int *)(pbVar12 + 0x14) == param_6) && (*(int *)(pbVar12 + 0x18) == param_7)) &&
           (*(byte **)(pbVar12 + 0xc) == param_3)) {
          *(int *)(pbVar12 + 4) = *(int *)(pbVar12 + 4) + 1;
          *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -1;
          return pbVar12;
        }
      }
      else if ((*(byte **)(pbVar12 + 0xc) == param_3) && (*(byte **)(pbVar12 + 0x14) == param_4)) {
        *(int *)(pbVar12 + 4) = *(int *)(pbVar12 + 4) + 1;
        *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -1;
        *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + -1;
        return pbVar12;
      }
    }
  }
  if ((9999 < *(int *)(param_1 + 0x10)) ||
     (pbVar12 = (byte *)(*xmlMalloc)(0x1c), pbVar12 == (byte *)0x0)) {
    return (byte *)0x0;
  }
  pbVar12[0] = 0;
  pbVar12[1] = 0;
  pbVar12[2] = 0;
  pbVar12[3] = 0;
  *(undefined4 *)(pbVar12 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar12 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar12 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar12[0xc] = 0;
  pbVar12[0xd] = 0;
  pbVar12[0xe] = 0;
  pbVar12[0xf] = 0;
  *(undefined4 *)(pbVar12 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar12 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar12 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *pbVar12 = (byte)param_2;
  iVar9 = *(int *)(param_1 + 0x10);
  iVar11 = *(int *)(param_1 + 0x20);
  pbVar12[0x10] = 0;
  pbVar12[0x11] = 0;
  pbVar12[0x12] = 0;
  pbVar12[0x13] = 0;
  *(int *)(param_1 + 0x10) = iVar9 + 1;
  *(int *)(param_1 + 0x20) = iVar11 + 1;
  *(short *)(pbVar12 + 2) = (short)uVar13;
  if (param_2 == 2) {
    *(byte **)(pbVar12 + 0x14) = param_5;
    pbVar12[8] = 1;
    pbVar12[9] = 0;
    pbVar12[10] = 0;
    pbVar12[0xb] = 0;
  }
  else {
    if (param_2 == 5) {
      *(byte **)(pbVar12 + 0xc) = param_3;
      *(int *)(pbVar12 + 0x14) = param_6;
      *(int *)(pbVar12 + 0x18) = param_7;
      if ((param_6 == 0) || ((int)((uint)param_3[1] << 0x1f) < 0)) {
        pbVar12[1] = pbVar12[1] | 1;
      }
      if (-1 < param_7) {
        *(int *)(pbVar12 + 8) = param_7 * *(int *)(param_3 + 8);
        goto LAB_00088ce6;
      }
    }
    else {
      *(byte **)(pbVar12 + 0xc) = param_3;
      *(byte **)(pbVar12 + 0x14) = param_4;
      if (param_2 == 4) {
        if (((int)((uint)param_3[1] << 0x1f) < 0) || ((int)((uint)param_4[1] << 0x1f) < 0)) {
          pbVar12[1] = pbVar12[1] | 1;
        }
        iVar9 = *(int *)(param_3 + 8);
        if ((iVar9 != -1) && (iVar11 = *(int *)(param_4 + 8), iVar11 != -1)) {
          if (iVar9 < iVar11) {
            iVar9 = iVar11;
          }
          *(int *)(pbVar12 + 8) = iVar9;
          goto LAB_00088ce6;
        }
      }
      else {
        if (((int)((uint)param_3[1] << 0x1f) < 0) && ((int)((uint)param_4[1] << 0x1f) < 0)) {
          pbVar12[1] = pbVar12[1] | 1;
        }
        if (*(int *)(param_3 + 8) != -1) {
          if (*(int *)(param_4 + 8) != -1) {
            *(int *)(pbVar12 + 8) = *(int *)(param_3 + 8) + *(int *)(param_4 + 8);
            goto LAB_00088ce6;
          }
        }
      }
    }
    pbVar12[8] = 0xff;
    pbVar12[9] = 0xff;
    pbVar12[10] = 0xff;
    pbVar12[0xb] = 0xff;
  }
LAB_00088ce6:
  iVar9 = *(int *)(param_1 + 4);
  pbVar12[4] = 1;
  pbVar12[5] = 0;
  pbVar12[6] = 0;
  pbVar12[7] = 0;
  iVar11 = *(int *)(iVar9 + extraout_r1 * 4);
  if (iVar11 != 0) {
    *(int *)(pbVar12 + 0x10) = iVar11;
  }
  iVar11 = *(int *)(param_1 + 0xc);
  *(byte **)(iVar9 + extraout_r1 * 4) = pbVar12;
  *(int *)(param_1 + 0xc) = iVar11 + 1;
  return pbVar12;
}
