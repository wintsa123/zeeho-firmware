// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002b8838、av_log、FUN_0024b354，使用字符串 "ff_combine_frame failed "，并访问全局量 LAB_0024ba9c，根据条件分支处理。
// 名称：FUN_0024b7cc
// 地址：0x24b7cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_0024b7cc(undefined4 *param_1,int param_2,undefined4 *param_3,int *param_4,byte *param_5,
                   byte *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  byte *local_a4;
  byte *local_a0;
  undefined4 local_9c;
  byte *local_98;
  byte *local_94;
  int local_90 [2];
  int local_88;
  undefined4 local_80;
  undefined4 local_68;
  int local_64;
  int local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  uint local_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int local_38;
  undefined4 local_34;
  int local_30;

  piVar8 = (int *)*param_1;
  *param_4 = 0;
  if (param_6 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (piVar8[0xb] == 0) {
    if (0 < (int)param_6) {
      uVar6 = piVar8[4];
      iVar3 = -(int)param_5;
      pbVar5 = param_5 + -1;
      do {
        pbVar2 = pbVar5 + 1;
        bVar1 = *pbVar2;
        uVar9 = uVar6 << 8;
        uVar6 = bVar1 | uVar9;
        piVar8[4] = uVar6;
        if (((bVar1 & 0xfffffffe | uVar9) == 0xf8726fba) &&
           (6 < (int)(pbVar5 + piVar8[1] + iVar3 + 1))) {
          piVar8[0xb] = 1;
          piVar8[10] = 0;
          pbVar2 = (byte *)FUN_002b8838(piVar8,pbVar5 + iVar3 + -6,&param_5,&param_6);
          if ((int)pbVar2 < 0) {
            av_log(param_2,0x18,"ff_combine_frame failed\n");
            return pbVar2;
          }
          return pbVar5 + iVar3 + -6;
        }
        pbVar5 = pbVar2;
      } while (pbVar2 != param_6 + (int)param_5 + -1);
    }
    iVar3 = FUN_002b8838(piVar8,0xffffff9c,&param_5,&param_6);
    if (iVar3 != -1) {
      av_log(param_2,0x18,"ff_combine_frame failed\n");
    }
    return param_6;
  }
  pbVar5 = (byte *)piVar8[10];
  if (pbVar5 == (byte *)0x0) {
    iVar3 = piVar8[6];
    while (0 < iVar3) {
      iVar7 = piVar8[1];
      iVar3 = piVar8[7];
      piVar8[7] = iVar3 + 1;
      piVar8[1] = iVar7 + 1;
      *(undefined1 *)(*piVar8 + iVar7) = *(undefined1 *)(*piVar8 + iVar3);
      iVar3 = piVar8[6] + -1;
      piVar8[6] = iVar3;
    }
    iVar3 = piVar8[1];
    if ((int)(param_6 + iVar3) < 2) {
      iVar3 = FUN_002b8838(piVar8,0xffffff9c,&param_5,&param_6);
      if (iVar3 == -1) {
        return param_6;
      }
      av_log(param_2,0x18,"ff_combine_frame failed\n");
      return param_6;
    }
    if (iVar3 < 1) {
      uVar6 = (uint)*param_5 << 8;
LAB_0024ba9c:
      bVar1 = param_5[1 - iVar3];
    }
    else {
      uVar6 = (uint)*(byte *)*piVar8 << 8;
      if (iVar3 == 1) goto LAB_0024ba9c;
      bVar1 = ((byte *)*piVar8)[1];
    }
    uVar6 = (uint)bVar1 | uVar6 & 0xfff;
    if (uVar6 == 0) {
      piVar8[10] = 0;
      goto LAB_0024ba88;
    }
    pbVar5 = (byte *)(uVar6 * 2 - iVar3);
    piVar8[10] = (int)pbVar5;
  }
  if ((int)param_6 < (int)pbVar5) {
    pbVar5 = (byte *)0xffffff9c;
  }
  iVar3 = FUN_002b8838(piVar8,pbVar5,&param_5,&param_6);
  if (iVar3 < 0) {
    piVar8[10] = piVar8[10] - (int)param_6;
    return param_6;
  }
  local_a4 = (byte *)0x0;
  piVar8[10] = 0;
  uVar6 = *(uint *)(param_5 + 4);
  if ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
      uVar6 >> 0x18 & 0xfffffffe) != 0xf8726fba) {
    iVar3 = piVar8[0xc];
    if (-1 < iVar3) {
      iVar7 = -1;
      uVar6 = 0;
      do {
        while( true ) {
          uVar6 = uVar6 ^ (param_5[(int)local_a4] ^ (param_5 + (int)local_a4)[1]);
          if ((iVar7 != -1) && ((param_5[(int)local_a4] & 0x80) == 0)) break;
          iVar7 = iVar7 + 1;
          uVar6 = uVar6 ^ (param_5[(int)(local_a4 + 2)] ^ param_5[(int)(local_a4 + 3)]);
          local_a4 = local_a4 + 4;
          if (iVar3 == iVar7) goto LAB_0024b932;
        }
        iVar7 = iVar7 + 1;
        local_a4 = local_a4 + 2;
      } while (iVar3 != iVar7);
LAB_0024b932:
      if (((uVar6 ^ uVar6 >> 4) & 0xf) == 0xf) goto LAB_0024b942;
    }
    av_log(param_2,0x20,"mlpparse: Parity check failed.\n");
LAB_0024ba88:
    piVar8[0xb] = 0;
    return (byte *)0x1;
  }
  local_98 = (byte *)((int)(param_6 + -4) * 8);
  if ((uint)((int)(param_6 + -4) * 8) < 0x7ffffff8) {
    local_94 = local_98 + 8;
    local_a0 = param_5 + 4 + ((int)local_98 >> 3);
    local_a4 = param_5 + 4;
  }
  else {
    local_94 = &DAT_00000008;
    local_98 = local_a4;
    local_a0 = local_a4;
  }
  local_9c = 0;
  iVar3 = FUN_0024b354(param_2,local_90,&local_a4);
  if (iVar3 < 0) goto LAB_0024ba88;
  *(int *)(param_2 + 0x31c) = local_88;
  iVar3 = *(int *)(param_2 + 0x1a0);
  if (local_88 < 0x11) {
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
  }
  *(undefined4 *)(param_2 + 0x19c) = local_80;
  *(undefined4 *)(param_2 + 0x1a4) = uVar4;
  param_1[0x4c] = local_40;
  if ((iVar3 == 0) || (*(int *)(param_2 + 0x1c4) == 0 && *(int *)(param_2 + 0x1c0) == 0)) {
    iVar3 = *(int *)(param_2 + 0x1b8);
    if (local_90[0] == 0xbb) {
      if ((iVar3 - 1U < 2) && (1 < local_30)) {
LAB_0024bb28:
        *(undefined4 *)(param_2 + 0x1a0) = 2;
        *(undefined4 *)(param_2 + 0x1c0) = 3;
        *(undefined4 *)(param_2 + 0x1c4) = 0;
      }
      else {
        uVar6 = *(uint *)(param_2 + 0x1c8);
        if ((uVar6 == 0 && *(int *)(param_2 + 0x1cc) == 0) ||
           ((*(int *)(param_2 + 0x1cc) != 0 || uVar6 != (uVar6 & 3) || (local_30 < 2)))) {
          *(undefined4 *)(param_2 + 0x1a0) = local_68;
          *(undefined4 *)(param_2 + 0x1c0) = local_58;
          *(undefined4 *)(param_2 + 0x1c4) = uStack_54;
        }
        else {
          *(undefined4 *)(param_2 + 0x1c0) = 3;
          *(undefined4 *)(param_2 + 0x1c4) = 0;
          *(undefined4 *)(param_2 + 0x1a0) = 2;
        }
      }
    }
    else {
      if (iVar3 - 1U < 2) {
        if (1 < local_30) goto LAB_0024bb28;
LAB_0024bb0e:
        if (iVar3 <= local_64) {
          *(int *)(param_2 + 0x1a0) = local_64;
          *(uint *)(param_2 + 0x1c0) = local_50;
          *(uint *)(param_2 + 0x1c4) = uStack_4c;
          goto LAB_0024ba76;
        }
      }
      else if (0 < iVar3) goto LAB_0024bb0e;
      uVar6 = *(uint *)(param_2 + 0x1c8);
      uVar9 = *(uint *)(param_2 + 0x1cc);
      if (uVar6 == 0 && uVar9 == 0) {
        if (local_60 == 0) goto LAB_0024bb46;
LAB_0024ba6a:
        *(int *)(param_2 + 0x1a0) = local_60;
        *(undefined4 *)(param_2 + 0x1c0) = local_48;
        *(undefined4 *)(param_2 + 0x1c4) = uStack_44;
      }
      else if ((uVar9 == 0 && uVar6 == (uVar6 & 3)) && (1 < local_30)) {
        *(undefined4 *)(param_2 + 0x1c0) = 3;
        *(undefined4 *)(param_2 + 0x1c4) = 0;
        *(undefined4 *)(param_2 + 0x1a0) = 2;
      }
      else {
        if ((local_60 != 0) && (uVar9 != (uVar9 & uStack_4c) || uVar6 != (uVar6 & local_50)))
        goto LAB_0024ba6a;
LAB_0024bb46:
        *(uint *)(param_2 + 0x1c0) = local_50;
        *(uint *)(param_2 + 0x1c4) = uStack_4c;
        *(int *)(param_2 + 0x1a0) = local_64;
      }
    }
  }
LAB_0024ba76:
  if (local_38 == 0) {
    *(undefined4 *)(param_2 + 0x48) = local_34;
  }
  piVar8[0xc] = local_30;
LAB_0024b942:
  *param_3 = param_5;
  *param_4 = (int)param_6;
  return pbVar5;
}
