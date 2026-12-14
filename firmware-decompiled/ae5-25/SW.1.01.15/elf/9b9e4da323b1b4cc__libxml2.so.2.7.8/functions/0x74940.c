// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlExpFree、FUN_000a663c，操作全局量 LAB_000749ee、LAB_00074a2e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00074940
// 地址：0x74940
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * FUN_00074940(int param_1,uint param_2,byte *param_3,byte *param_4,byte *param_5,int param_6,
                   int param_7)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int extraout_r1;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  short sVar9;
  ushort uVar10;
  uint uVar11;

  if (param_1 == 0) {
    return (byte *)0x0;
  }
  if (param_2 == 2) {
    if (param_5 == (byte *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (uint)*param_5 * 0x1e;
      pbVar6 = param_5;
      while( true ) {
        if (*pbVar6 == 0) break;
        uVar11 = uVar11 ^ (uVar11 >> 3) + uVar11 * 0x20 + (uint)*pbVar6 & 0xffff;
        pbVar6 = pbVar6 + 1;
      }
    }
  }
  else {
    if (param_2 == 5) {
      if (param_6 == param_7) {
        if (param_6 == 1) {
          return param_3;
        }
        if (param_6 == 0) {
          xmlExpFree(param_1,param_3);
          iVar5 = 0x2a8;
          goto LAB_000749ee;
        }
      }
      if (param_6 < 0) {
        xmlExpFree(param_1,param_3);
        iVar5 = 0x298;
LAB_000749ee:
        return (byte *)**(undefined4 **)((int)&__DT_PLTGOT + iVar5);
      }
      if (param_7 == -1) {
        sVar9 = (short)param_6 + 0x4f;
      }
      else {
        sVar9 = (short)param_7 - (short)param_6;
      }
      uVar10 = sVar9 + *(short *)(param_3 + 2);
    }
    else {
      bVar1 = *param_3;
      if (param_2 == 4) {
        if (bVar1 == 1) {
LAB_00074a2e:
          xmlExpFree(param_1,param_3);
          return param_4;
        }
        if (*param_4 == 1) goto LAB_00074a40;
        if (param_3 == param_4) {
          *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -1;
          return param_3;
        }
        pbVar6 = param_3;
        if ((bVar1 == 4) && (*param_4 != 4)) {
          pbVar6 = param_4;
          param_4 = param_3;
        }
        param_3 = pbVar6;
        if ((*param_4 == 4) &&
           ((*(byte **)(param_4 + 0xc) == pbVar6 || (*(byte **)(param_4 + 0x14) == pbVar6))))
        goto LAB_00074a2e;
        if (*pbVar6 == 4) {
          pcVar7 = *(char **)(pbVar6 + 0x14);
          if (*pcVar7 != '\x04') {
            if (*(ushort *)(pcVar7 + 2) < *(ushort *)(*(int *)(pbVar6 + 0xc) + 2)) {
              *(int *)(pbVar6 + 0x14) = *(int *)(pbVar6 + 0xc);
              *(char **)(pbVar6 + 0xc) = pcVar7;
            }
          }
          iVar5 = *(int *)(pbVar6 + 0x14);
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          uVar2 = FUN_00074940(param_1,4,iVar5,param_4,0,0,0);
          iVar5 = *(int *)(pbVar6 + 0xc);
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          pbVar3 = (byte *)FUN_00074940(param_1,4,iVar5,uVar2,0,0,0);
          xmlExpFree(param_1,pbVar6);
          return pbVar3;
        }
        uVar10 = *(ushort *)(pbVar6 + 2);
        if (*param_4 == 4) {
          pbVar3 = *(byte **)(param_4 + 0x14);
          if (*(ushort *)(pbVar3 + 2) < uVar10) {
            *(int *)(pbVar3 + 4) = *(int *)(pbVar3 + 4) + 1;
            pbVar4 = pbVar3;
            pbVar3 = pbVar6;
          }
          else {
            if (uVar10 <= *(ushort *)(*(int *)(param_4 + 0xc) + 2)) goto LAB_00074b46;
            *(int *)(pbVar3 + 4) = *(int *)(pbVar3 + 4) + 1;
            pbVar4 = pbVar6;
          }
          uVar2 = FUN_00074940(param_1,4,pbVar4,pbVar3,0,0,0);
          iVar5 = *(int *)(param_4 + 0xc);
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          param_3 = (byte *)FUN_00074940(param_1,4,iVar5,uVar2,0,0,0);
LAB_00074a40:
          xmlExpFree(param_1,param_4);
          return param_3;
        }
        if (*(ushort *)(param_4 + 2) < uVar10) {
          param_3 = param_4;
          param_4 = pbVar6;
        }
LAB_00074b46:
        uVar10 = (*(short *)(param_4 + 2) + *(short *)(param_3 + 2)) * 7;
      }
      else {
        if (bVar1 == 1) goto LAB_00074a40;
        if (*param_4 == 1) goto LAB_00074a2e;
        if (*param_4 == 0) {
          return param_3;
        }
        if (bVar1 == 0) {
          return param_4;
        }
        uVar10 = (*(short *)(param_4 + 2) + *(short *)(param_3 + 2)) * 3;
      }
    }
    uVar11 = (uint)uVar10;
  }
  FUN_000a663c(uVar11,*(undefined4 *)(param_1 + 8));
  for (pbVar6 = *(byte **)(*(int *)(param_1 + 4) + extraout_r1 * 4); pbVar6 != (byte *)0x0;
      pbVar6 = *(byte **)(pbVar6 + 0x10)) {
    if ((*(ushort *)(pbVar6 + 2) == uVar11) && (*pbVar6 == param_2)) {
      if (param_2 == 2) {
        if (*(byte **)(pbVar6 + 0x14) == param_5) {
          *(int *)(pbVar6 + 4) = *(int *)(pbVar6 + 4) + 1;
          return pbVar6;
        }
      }
      else if (param_2 == 5) {
        if (((*(int *)(pbVar6 + 0x14) == param_6) && (*(int *)(pbVar6 + 0x18) == param_7)) &&
           (*(byte **)(pbVar6 + 0xc) == param_3)) {
          *(int *)(pbVar6 + 4) = *(int *)(pbVar6 + 4) + 1;
          *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -1;
          return pbVar6;
        }
      }
      else if ((*(byte **)(pbVar6 + 0xc) == param_3) && (*(byte **)(pbVar6 + 0x14) == param_4)) {
        *(int *)(pbVar6 + 4) = *(int *)(pbVar6 + 4) + 1;
        *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -1;
        *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + -1;
        return pbVar6;
      }
    }
  }
  if ((9999 < *(int *)(param_1 + 0x10)) ||
     (pbVar6 = (byte *)(*xmlMalloc)(0x1c), pbVar6 == (byte *)0x0)) {
    return (byte *)0x0;
  }
  pbVar6[0] = 0;
  pbVar6[1] = 0;
  pbVar6[2] = 0;
  pbVar6[3] = 0;
  *(undefined4 *)(pbVar6 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar6 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar6 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pbVar6[0xc] = 0;
  pbVar6[0xd] = 0;
  pbVar6[0xe] = 0;
  pbVar6[0xf] = 0;
  *(undefined4 *)(pbVar6 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(pbVar6 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(pbVar6 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *pbVar6 = (byte)param_2;
  pbVar6[0x10] = 0;
  pbVar6[0x11] = 0;
  pbVar6[0x12] = 0;
  pbVar6[0x13] = 0;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *(short *)(pbVar6 + 2) = (short)uVar11;
  if (param_2 == 2) {
    *(byte **)(pbVar6 + 0x14) = param_5;
    param_7 = 1;
  }
  else {
    if (param_2 == 5) {
      *(int *)(pbVar6 + 0x14) = param_6;
      *(int *)(pbVar6 + 0x18) = param_7;
      *(byte **)(pbVar6 + 0xc) = param_3;
      if ((param_6 == 0) || ((int)((uint)param_3[1] << 0x1f) < 0)) {
        pbVar6[1] = 1;
      }
      if (-1 < param_7) {
        param_7 = param_7 * *(int *)(param_3 + 8);
        goto LAB_00074c1c;
      }
    }
    else {
      *(byte **)(pbVar6 + 0xc) = param_3;
      *(byte **)(pbVar6 + 0x14) = param_4;
      if (param_2 == 4) {
        if (((param_3[1] & 1) != 0) || ((int)((uint)param_4[1] << 0x1f) < 0)) {
          pbVar6[1] = 1;
        }
        iVar5 = *(int *)(param_3 + 8);
        if ((iVar5 != -1) && (iVar8 = *(int *)(param_4 + 8), iVar8 != -1)) {
          if (iVar5 < iVar8) {
            *(int *)(pbVar6 + 8) = iVar8;
          }
          else {
            *(int *)(pbVar6 + 8) = iVar5;
          }
          goto LAB_00074c80;
        }
      }
      else {
        if (((param_3[1] & 1) != 0) && ((int)((uint)param_4[1] << 0x1f) < 0)) {
          pbVar6[1] = 1;
        }
        if ((*(int *)(param_3 + 8) != -1) && (*(int *)(param_4 + 8) != -1)) {
          param_7 = *(int *)(param_3 + 8) + *(int *)(param_4 + 8);
          goto LAB_00074c1c;
        }
      }
    }
    param_7 = -1;
  }
LAB_00074c1c:
  *(int *)(pbVar6 + 8) = param_7;
LAB_00074c80:
  pbVar6[4] = 1;
  pbVar6[5] = 0;
  pbVar6[6] = 0;
  pbVar6[7] = 0;
  iVar8 = *(int *)(param_1 + 4);
  iVar5 = *(int *)(iVar8 + extraout_r1 * 4);
  if (iVar5 != 0) {
    *(int *)(pbVar6 + 0x10) = iVar5;
  }
  *(byte **)(iVar8 + extraout_r1 * 4) = pbVar6;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  return pbVar6;
}
