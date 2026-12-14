// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_0002893e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002883c
// 地址：0x2883c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002883c(int param_1,int param_2,int *param_3,undefined4 param_4,uint param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_40;
  int local_34;
  int local_30;
  int *local_2c [2];

  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(local_2c);
    if (iVar1 < 0) goto LAB_0002893e;
    iVar1 = *local_2c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_00028970;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_00028970;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (iVar1 < 0) goto LAB_0002893e;
        DAT_00055540 = DAT_00055540 + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_00028970:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_0002893e;
      }
      if (local_2c[0][2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((iVar1 < 0) ||
           ((*local_2c[0] != 2 &&
            ((iVar1 = FUN_00029c94(local_2c[0][2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_2c[0][2],1), iVar1 < 0)))))) goto LAB_0002893e;
        DAT_00055540 = DAT_00055540 + 1;
      }
      param_1 = local_2c[0][1];
      if (param_1 == 0) {
        param_1 = local_2c[0][2];
        local_2c[0][1] = param_1;
      }
    }
    DAT_00055540 = DAT_00055540 + 1;
  }
  iVar7 = 0;
  local_30 = param_2;
  local_2c[0] = param_3;
  iVar1 = FUN_0002ea84(param_1,6,param_4,&local_30,local_2c,1,0,0);
  if ((-1 < iVar1) && (iVar1 = gcoSURF_QueryFormat(param_4,&local_34), -1 < iVar1)) {
    iVar2 = -1;
    local_40 = 0;
    uVar6 = (int)local_2c[0] * (local_30 * (uint)*(byte *)(local_34 + 0x10) >> 3);
    piVar3 = (int *)(param_1 + 0x7a8);
    do {
      iVar4 = *piVar3;
      if (iVar4 != 0) {
        if (uVar6 <= *(uint *)(iVar4 + 0x98)) {
          if (-1 < (int)((*(uint *)(iVar4 + 0x1e0) ^ param_5) << 0x1c)) {
            uVar5 = *(uint *)(iVar4 + 0x98) - uVar6;
            if (iVar2 == -1) {
              iVar2 = iVar7;
              local_40 = uVar5;
            }
            else if (uVar5 < local_40) {
              iVar2 = iVar7;
              local_40 = uVar5;
            }
          }
        }
      }
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar7 != 3);
    if (iVar2 == -1) {
      iVar1 = FUN_00028238(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    else {
      param_1 = param_1 + iVar2 * 4;
      *param_6 = *(int *)(param_1 + 0x7a8);
      *(undefined4 *)(param_1 + 0x7a8) = 0;
      *(undefined4 *)(*param_6 + 8) = param_4;
      *(uint *)(*param_6 + 0x44) = local_30 * (uint)*(byte *)(local_34 + 0x10) >> 3;
      *(int *)(*param_6 + 0x20) = local_30;
      *(int **)(*param_6 + 0x24) = local_2c[0];
      *(uint *)(*param_6 + 0x28) = (uint)(*(char *)(local_34 + 0x10) == '\x10');
      *(undefined4 *)(*param_6 + 0x34) = 0;
      *(undefined4 *)(*param_6 + 0x38) = 0;
      *(undefined4 *)(*param_6 + 0xc) = 1;
      *(undefined4 *)(*param_6 + 0x10) = 0;
      *(undefined4 *)(*param_6 + 0x14) = 0;
      *(int *)(*param_6 + 0x18) = param_2;
      *(int **)(*param_6 + 0x1c) = param_3;
    }
  }
LAB_0002893e:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar1;
}
