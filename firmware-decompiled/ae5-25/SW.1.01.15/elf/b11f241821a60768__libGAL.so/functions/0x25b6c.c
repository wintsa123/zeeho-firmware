// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005553c、LAB_00025db6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025b6c
// 地址：0x25b6c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00025b6c(int param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                int *param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 *local_6c;
  undefined1 auStack_68 [4];
  int local_64;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;

  local_6c = (undefined4 *)0x0;
  DAT_0005553c = DAT_0005553c + 1;
  iVar6 = 0;
  iVar5 = param_1;
  if (param_1 == 0) {
    iVar6 = gcoOS_GetTLS(&local_38);
    if (-1 < iVar6) {
      iVar7 = *local_38;
      if (iVar7 == 2) {
        iVar7 = gcoHAL_QuerySeparated2D(0);
        if (iVar7 != 1) {
          iVar7 = *local_38;
          goto LAB_00025db6;
        }
        iVar7 = FUN_0001f6e0(0);
        if (iVar7 != 1) {
          iVar7 = *local_38;
          goto LAB_00025db6;
        }
        iVar5 = local_38[3];
        if (iVar5 == 0) {
          iVar6 = FUN_0002700c(DAT_0005549c,1,local_38 + 3);
          iVar5 = param_1;
          if (iVar6 < 0) goto LAB_00025d86;
          iVar5 = local_38[3];
          DAT_0005553c = DAT_0005553c + 1;
        }
      }
      else {
LAB_00025db6:
        if (iVar7 == 4) {
          iVar6 = -1;
          goto LAB_00025d86;
        }
        if (local_38[2] == 0) {
          iVar6 = FUN_0002700c(DAT_0005549c,1,local_38 + 2);
          if ((iVar6 < 0) ||
             ((*local_38 != 2 &&
              ((iVar6 = FUN_00029c94(local_38[2],0,0), iVar6 < 0 ||
               (iVar6 = FUN_00026b2c(local_38[2],1), iVar6 < 0)))))) goto LAB_00025d86;
          DAT_0005553c = DAT_0005553c + 1;
        }
        iVar5 = local_38[1];
        if (iVar5 == 0) {
          iVar5 = local_38[2];
          local_38[1] = iVar5;
        }
      }
      DAT_0005553c = DAT_0005553c + 1;
      goto LAB_00025b9c;
    }
LAB_00025d86:
    param_3 = (undefined4 *)0x0;
  }
  else {
LAB_00025b9c:
    if (*(int *)(iVar5 + 0x844) == 0) {
      gcoOS_DebugStatus2Name(iVar6);
      DAT_0005553c = DAT_0005553c + 1;
      return 1;
    }
    if (param_7 == (int *)0x0) {
      local_38 = (int *)*param_6;
      local_34 = param_6[1];
      local_30 = param_6[2];
      local_2c = param_6[3];
LAB_00025c2e:
      iVar6 = gcsRECT_Width(param_5,auStack_68);
      if (-1 < iVar6) {
        iVar6 = gcsRECT_Width(&local_38,auStack_60);
        if (-1 < iVar6) {
          iVar6 = gcsRECT_Height(param_5,&local_64);
          if (-1 < iVar6) {
            iVar6 = gcsRECT_Height(&local_38,&local_5c);
            if (-1 < iVar6) {
              uVar1 = FUN_00037b58(local_5c << 0x10,local_64);
              if (uVar1 < 0x80000) {
LAB_00025de0:
                iVar7 = 1;
                gcoOS_DebugStatus2Name(iVar6);
                goto LAB_00025c1c;
              }
              if (uVar1 >> 0x10 == 8) {
                uVar8 = 0;
                if ((uVar1 & 0xffff) == 0) goto LAB_00025de0;
              }
              else {
                uVar8 = uVar1 >> 0x13;
              }
              iVar6 = 0;
              do {
                iVar7 = iVar6;
                uVar8 = uVar8 >> 3;
                iVar6 = iVar7 + 1;
              } while (uVar8 != 0);
              if (iVar6 == 0) goto LAB_00025bf4;
              iVar2 = *param_2;
              iVar3 = param_2[iVar2 * 0xb0 + 0x96];
              param_2[iVar2 * 0xb0 + 0x96] = 0;
              uVar4 = param_3[0xd];
              param_3[0xd] = 0;
              *(undefined4 *)(iVar5 + 0x898) = 1;
              local_58 = *param_5;
              local_54 = param_5[1];
              local_50 = param_5[2];
              local_4c = param_5[3];
              local_48 = *param_5;
              local_44 = param_5[1];
              local_40 = param_5[2];
              iVar9 = 0;
              iVar6 = local_54 + local_64 * 8;
              do {
                local_3c = iVar6;
                iVar6 = FUN_00028238(iVar5,local_40,local_3c,*(undefined4 *)(param_4 + 8),
                                     *(undefined4 *)(param_4 + 0x1e0),&local_6c);
                if (((iVar6 < 0) ||
                    (iVar6 = FUN_00024b4c(iVar5,param_2,param_3,local_6c,&local_58,&local_48,0),
                    iVar6 < 0)) ||
                   ((iVar9 != 0 && (iVar6 = FUN_000284b8(iVar5,param_3), iVar6 < 0))))
                goto LAB_00025c04;
                param_3 = local_6c;
                bVar10 = iVar9 != iVar7;
                iVar9 = iVar9 + 1;
                local_58 = local_48;
                local_54 = local_44;
                local_50 = local_40;
                local_4c = local_3c;
                iVar6 = local_3c * 8 + local_44 * -7;
              } while (bVar10);
              *local_6c = 6;
              local_6c[2] = *(undefined4 *)(param_4 + 8);
              local_6c[3] = 1;
              local_6c[0xd] = uVar4;
              param_5[2] = local_40;
              param_5[3] = local_3c;
              param_2[iVar2 * 0xb0 + 0x96] = iVar3;
              local_3c = iVar6;
              iVar6 = FUN_00024b4c(iVar5,param_2,local_6c,param_4,param_5,param_6,param_7);
              *(undefined4 *)(iVar5 + 0x898) = 0;
              goto LAB_00025c04;
            }
          }
        }
      }
      goto LAB_00025d86;
    }
    if ((*param_7 < param_6[2]) && (param_7[2] <= param_6[2])) {
      if ((param_7[1] < param_6[3]) && (param_7[3] <= param_6[3])) {
        local_38 = (int *)(*param_7 + *param_6);
        local_30 = param_7[2] + (int)local_38;
        local_34 = param_6[1] + param_7[1];
        local_2c = param_7[3] + local_34;
        goto LAB_00025c2e;
      }
    }
LAB_00025bf4:
    param_3 = (undefined4 *)0x0;
    iVar6 = -1;
  }
LAB_00025c04:
  do {
    iVar7 = iVar6;
    if (param_3 == (undefined4 *)0x0) break;
    iVar6 = FUN_000284b8(iVar5,param_3);
    iVar7 = iVar6;
  } while (iVar6 < 0);
  gcoOS_DebugStatus2Name(iVar7);
LAB_00025c1c:
  DAT_0005553c = DAT_0005553c + 1;
  return iVar7;
}
