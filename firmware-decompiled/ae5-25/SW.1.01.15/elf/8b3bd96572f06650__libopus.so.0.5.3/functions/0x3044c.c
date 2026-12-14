// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opus_packet_get_samples_per_frame、FUN_00036c28，操作全局量 LAB_00030536、LAB_00030740，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003044c
// 地址：0x3044c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_0003044c(byte *param_1,uint param_2,int param_3,byte *param_4,int param_5,ushort *param_6,
                 int *param_7,undefined4 *param_8)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  int iVar13;
  uint local_30;

  uVar12 = param_2 >> 0x1f;
  if (param_6 == (ushort *)0x0) {
    uVar12 = 1;
  }
  if (uVar12 != 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xfffffffc;
  }
  iVar3 = opus_packet_get_samples_per_frame(param_1,48000);
  pbVar8 = param_1 + 1;
  bVar2 = *param_1;
  uVar7 = param_2 - 1;
  uVar12 = bVar2 & 3;
  uVar10 = uVar7;
  local_30 = uVar12;
  if (uVar12 == 1) {
    if (param_3 != 0) {
      iVar3 = 2;
      uVar6 = 2;
      uVar12 = 0;
      goto LAB_00030536;
    }
    if ((uVar7 & 1) != 0) {
      return 0xfffffffc;
    }
    uVar6 = 2;
    uVar7 = (int)uVar7 >> 1;
    *param_6 = (ushort)uVar7;
    uVar12 = 0;
  }
  else {
    if (uVar12 == 2) {
      if (uVar7 == 0) {
LAB_00030740:
        *param_6 = 0xffff;
        return 0xfffffffc;
      }
      bVar1 = param_1[1];
      if (bVar1 < 0xfc) {
        iVar13 = (int)(short)(ushort)bVar1;
        *param_6 = (ushort)bVar1;
        iVar3 = 1;
      }
      else {
        if (uVar7 == 1) goto LAB_00030740;
        iVar13 = (uint)bVar1 + (uint)param_1[2] * 4;
        *param_6 = (ushort)iVar13;
        iVar3 = 2;
      }
      uVar10 = uVar7 - iVar3;
      if ((int)uVar10 < iVar13) {
        return 0xfffffffc;
      }
      uVar12 = 0;
      pbVar8 = pbVar8 + iVar3;
      uVar7 = uVar10 - iVar13;
      uVar6 = 2;
      local_30 = 0;
    }
    else if ((bVar2 & 3) == 0) {
      uVar6 = 1;
    }
    else {
      if (uVar7 == 0) {
        return 0xfffffffc;
      }
      bVar1 = param_1[1];
      pbVar8 = param_1 + 2;
      uVar6 = bVar1 & 0x3f;
      if ((bVar1 & 0x3f) == 0) {
        return 0xfffffffc;
      }
      if (0x1680 < (int)(uVar6 * iVar3)) {
        return 0xfffffffc;
      }
      uVar12 = bVar1 & 0x40;
      uVar10 = param_2 - 2;
      if ((bVar1 & 0x40) != 0) {
        if (uVar10 == 0) {
          return 0xfffffffc;
        }
        iVar3 = 0;
        pbVar9 = pbVar8;
        while( true ) {
          pbVar8 = pbVar9 + 1;
          uVar4 = (uint)*pbVar9;
          if (uVar4 != 0xff) break;
          uVar10 = uVar10 - 0xff;
          iVar3 = iVar3 + 0xfe;
          pbVar9 = pbVar8;
          if ((int)uVar10 < 1) {
            return 0xfffffffc;
          }
        }
        uVar12 = iVar3 + uVar4;
        uVar10 = (uVar10 - 1) - uVar4;
        if ((int)uVar10 < 0) {
          return 0xfffffffc;
        }
      }
      local_30 = (uint)~(int)(char)bVar1 >> 0x1f;
      if (-1 < (char)bVar1) {
        if (param_3 != 0) {
          iVar3 = (uVar6 + 0x7fffffff) * 2;
          goto LAB_00030536;
        }
        uVar7 = FUN_00036c28(uVar10);
        if (uVar7 * uVar6 != uVar10) {
          return 0xfffffffc;
        }
        if (uVar6 != 1) {
          puVar5 = param_6 + -1;
          do {
            puVar5 = puVar5 + 1;
            *puVar5 = (ushort)uVar7;
          } while (param_6 + (uVar6 - 2) != puVar5);
        }
        goto LAB_000305f6;
      }
      if (uVar6 == 1) {
        uVar7 = uVar10;
      }
      else {
        uVar4 = uVar10;
        puVar5 = param_6;
        do {
          if (uVar4 == 0) {
LAB_00030730:
            *puVar5 = 0xffff;
            return 0xfffffffc;
          }
          bVar1 = *pbVar8;
          iVar3 = 2;
          if (bVar1 < 0xfc) {
            iVar13 = (int)(short)(ushort)bVar1;
            *puVar5 = (ushort)bVar1;
            iVar3 = 1;
          }
          else {
            if (uVar4 == 1) goto LAB_00030730;
            iVar13 = (uint)bVar1 + (uint)pbVar8[1] * 4;
            *puVar5 = (ushort)iVar13;
          }
          uVar4 = uVar4 - iVar3;
          puVar5 = puVar5 + 1;
          pbVar8 = pbVar8 + iVar3;
          uVar10 = uVar10 - (iVar13 + iVar3);
          if ((int)uVar4 < iVar13) {
            return 0xfffffffc;
          }
        } while (puVar5 != param_6 + (uVar6 - 1));
        if ((int)uVar10 < 0) {
          return 0xfffffffc;
        }
        uVar7 = uVar10;
        uVar10 = uVar4;
      }
    }
    if (param_3 != 0) {
      iVar3 = (uVar6 + 0x7fffffff) * 2;
LAB_00030536:
      puVar5 = (ushort *)((int)param_6 + iVar3);
      if (uVar10 == 0) {
        *(undefined2 *)((int)param_6 + iVar3) = 0xffff;
        return 0xfffffffc;
      }
      bVar1 = *pbVar8;
      if (bVar1 < 0xfc) {
        iVar3 = (int)(short)(ushort)bVar1;
        iVar13 = 1;
        *puVar5 = (ushort)bVar1;
      }
      else {
        if (uVar10 == 1) {
          *puVar5 = 0xffff;
          return 0xfffffffc;
        }
        iVar13 = 2;
        iVar3 = (uint)bVar1 + (uint)pbVar8[1] * 4;
        *puVar5 = (ushort)iVar3;
      }
      if ((int)(uVar10 - iVar13) < iVar3) {
        return 0xfffffffc;
      }
      pbVar8 = pbVar8 + iVar13;
      if (local_30 == 0) {
        if ((int)uVar7 < iVar3 + iVar13) {
          return 0xfffffffc;
        }
      }
      else {
        if ((int)(uVar10 - iVar13) < (int)(uVar6 * iVar3)) {
          return 0xfffffffc;
        }
        puVar11 = param_6 + -1;
        if (uVar6 != 1) {
          while( true ) {
            puVar11 = puVar11 + 1;
            *puVar11 = (ushort)iVar3;
            if (param_6 + (uVar6 - 2) == puVar11) break;
            iVar3 = (int)(short)*puVar5;
          }
        }
      }
      goto LAB_000305a6;
    }
  }
LAB_000305f6:
  if (0x4fb < (int)uVar7) {
    return 0xfffffffc;
  }
  param_6[uVar6 + 0x7fffffff] = (ushort)uVar7;
LAB_000305a6:
  param_6 = param_6 + -1;
  if (param_7 != (int *)0x0) {
    *param_7 = (int)pbVar8 - (int)param_1;
  }
  uVar7 = 0;
  do {
    if (param_5 != 0) {
      *(byte **)(param_5 + uVar7 * 4) = pbVar8;
    }
    uVar7 = uVar7 + 1;
    param_6 = param_6 + 1;
    pbVar8 = pbVar8 + (short)*param_6;
  } while (uVar7 != uVar6);
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = pbVar8 + (uVar12 - (int)param_1);
  }
  if (param_4 != (byte *)0x0) {
    *param_4 = bVar2;
  }
  return uVar6;
}
