// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084020、FUN_00033bd0、d、FUN_0007fb0e、FUN_000352e4，使用字符串 "starting"，并访问全局量 LAB_00022544，根据条件分支处理。
// 名称：FUN_000224c8
// 地址：0x224c8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000224c8(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  undefined1 local_2a;
  undefined1 local_29 [5];

  cVar10 = '\0';
  if (param_8 == 0) {
    pcVar11 = "starting";
  }
  else {
    pcVar11 = "had";
  }
  local_2a = 0;
  uVar6 = *(undefined4 *)(param_1[1] + 0x184);
  uVar7 = *(undefined4 *)(param_1[1] + 0x188);
  local_29[0] = 0;
  uVar2 = FUN_00084020(param_5);
  iVar8 = param_2;
  iVar12 = param_3;
  uVar4 = param_4;
  uVar9 = param_5;
  iVar14 = param_6;
  iVar15 = param_7;
  FUN_00033bd0(param_1,0,1,2,
               "driver %s channel switch: freq=%d, ht=%d, vht_ch=0x%x, he_ch=0x%x, offset=%d, width=%d (%s), cf1=%d, cf2=%d"
               ,pcVar11,param_2,param_3,uVar6,uVar7,param_4,param_5,uVar2,param_6,param_7);
  if (*(int *)(*param_1 + 0x464) == 0) {
    pcVar13 = "ignore channel switch since the interface is not yet ready";
LAB_00022544:
    FUN_00033bd0(param_1,0,1,4,pcVar13,pcVar11,iVar8,iVar12,uVar6,uVar7,uVar4,uVar9,uVar2,iVar14,
                 iVar15);
    return;
  }
  *(int *)(*param_1 + 0x474) = param_2;
  iVar3 = FUN_0007fb0e(param_1,param_2);
  if (iVar3 == 0) {
    pcVar13 = "driver switched to bad channel!";
    goto LAB_00022544;
  }
  if (param_5 - 3 < 3) {
    cVar10 = (&DAT_0008a44d)[param_5];
  }
  if (**(int **)(*param_1 + 0x464) == 2) {
    uVar1 = 2;
    if (param_6 == 0x172f) {
LAB_00022594:
      local_2a = uVar1;
    }
    else {
      if (0x173e < param_6) {
        uVar9 = param_6 - 0x173e;
LAB_000226ba:
        uVar1 = (char)(uVar9 / 5);
        goto LAB_00022594;
      }
      if (5000 < param_6) {
        uVar9 = param_6 - 5000;
        goto LAB_000226ba;
      }
    }
    if (param_7 == 0x172f) {
      local_29[0] = 2;
    }
    else {
      if (param_7 < 0x173f) {
        if (param_7 < 0x1389) goto LAB_000225a8;
        uVar9 = param_7 - 5000;
      }
      else {
        uVar9 = param_7 - 0x173e;
      }
      local_29[0] = (undefined1)(uVar9 / 5);
    }
  }
  else {
    FUN_000352e4(param_6,&local_2a);
    FUN_000352e4(param_7,local_29);
  }
LAB_000225a8:
  iVar8 = param_1[1];
  *(char *)(iVar8 + 0x19) = (char)iVar3;
  *(int *)(iVar8 + 0x120) = param_3;
  if (param_3 == 0) {
    *(undefined4 *)(iVar8 + 0x138) = 0;
  }
  else {
    uVar9 = *(uint *)(iVar8 + 0x184);
    if (uVar9 == 0) {
      uVar9 = *(uint *)(iVar8 + 0x188);
      if (uVar9 != 0) {
        if ((uVar9 & 1) == 0) {
          if ((int)(uVar9 << 0x1e) < 0) {
            *(undefined4 *)(iVar8 + 0x180) = 0;
          }
        }
        else {
          *(undefined4 *)(iVar8 + 0x180) = 1;
        }
      }
    }
    else if ((uVar9 & 1) == 0) {
      if ((int)(uVar9 << 0x1e) < 0) {
        *(undefined4 *)(iVar8 + 0x138) = 0;
      }
    }
    else {
      *(undefined4 *)(iVar8 + 0x138) = 1;
    }
  }
  *(undefined4 *)(iVar8 + 0x184) = 0;
  *(undefined4 *)(iVar8 + 0x188) = 0;
  if (param_5 - 2 < 4) {
    uVar5 = *(ushort *)(iVar8 + 0x11c) | 2;
LAB_000225d6:
    *(ushort *)(iVar8 + 0x11c) = uVar5;
  }
  else if (param_5 < 2) {
    uVar5 = *(ushort *)(iVar8 + 0x11c) & 0xfffd;
    goto LAB_000225d6;
  }
  *(char *)(iVar8 + 0x140) = cVar10;
  *(undefined4 *)(iVar8 + 0x124) = param_4;
  *(undefined1 *)(param_1[1] + 0x141) = local_2a;
  *(undefined1 *)(param_1[1] + 0x142) = local_29[0];
  iVar8 = param_1[1];
  if (*(int *)(iVar8 + 0x138) != 0) {
    uVar9 = *(uint *)(iVar8 + 0x134) & 0xfffffff3;
    if (cVar10 == '\x02') {
      uVar9 = uVar9 | 4;
    }
    else if (cVar10 == '\x03') {
      uVar9 = uVar9 | 8;
    }
    *(uint *)(iVar8 + 0x134) = uVar9;
  }
  iVar8 = FUN_00035638(param_2,*(undefined4 *)(*param_1 + 0x45c),*(undefined2 *)(*param_1 + 0x460));
  pcVar11 = "CTRL-EVENT-CHANNEL-SWITCH ";
  iVar12 = param_1[0x14a];
  if (param_8 == 0) {
    pcVar11 = "CTRL-EVENT-STARTED-CHANNEL-SWITCH ";
  }
  uVar4 = FUN_00084020(param_5);
  iVar14 = iVar8;
  FUN_000338a0(iVar12,3,"%sfreq=%d ht_enabled=%d ch_offset=%d ch_width=%s cf1=%d cf2=%d dfs=%d",
               pcVar11,param_2,param_3,param_4,uVar4,param_6,param_7,iVar8);
  if (param_8 == 0) {
    return;
  }
  if ((param_1[0x18d] == 0) || (param_1[0x17e] != param_2)) {
    if ((*(uint *)(*param_1 + 0x438) & 4) == 0) {
      if ((((iVar8 != 0) && (iVar8 = FUN_00080aa8(), iVar8 != 0)) &&
          (iVar8 = FUN_00080528(*param_1), iVar8 == 0)) &&
         (-1 < (int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1e))) {
        FUN_00020dd0();
        FUN_000202d8(*param_1);
      }
      goto LAB_00022692;
    }
  }
  else {
    FUN_00020d94(param_1);
    FUN_00031010(param_1);
  }
  FUN_000338a0(param_1[0x14a],3,"AP-CSA-FINISHED freq=%d dfs=%d",param_2,iVar8,param_3,param_4,uVar4
               ,param_6,param_7,iVar14);
LAB_00022692:
  for (uVar9 = 0; uVar9 < *(uint *)(*param_1 + 0x24); uVar9 = uVar9 + 1) {
    FUN_00031502(*(undefined4 *)(*(int *)(*param_1 + 0x28) + uVar9 * 4));
  }
  return;
}
