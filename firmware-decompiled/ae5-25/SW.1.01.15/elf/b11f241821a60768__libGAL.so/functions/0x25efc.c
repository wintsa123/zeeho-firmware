// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005553c、LAB_0002601c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025efc
// 地址：0x25efc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00025efc(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int *param_6,
                int *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int **local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int iStack_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  int local_2c;

  DAT_0005553c = DAT_0005553c + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(&local_38);
    if (iVar2 < 0) goto LAB_0002601c;
    iVar2 = *local_38;
    if (iVar2 == 2) {
      iVar2 = gcoHAL_QuerySeparated2D(0);
      if (iVar2 != 1) {
        iVar2 = *local_38;
        goto LAB_0002615a;
      }
      iVar2 = FUN_0001f6e0(0);
      if (iVar2 != 1) {
        iVar2 = *local_38;
        goto LAB_0002615a;
      }
      param_1 = local_38[3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_38 + 3);
        if (iVar2 < 0) goto LAB_0002601c;
        DAT_0005553c = DAT_0005553c + 1;
        param_1 = local_38[3];
      }
    }
    else {
LAB_0002615a:
      if (iVar2 == 4) {
        iVar2 = -1;
        goto LAB_0002601c;
      }
      if (local_38[2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_38 + 2);
        if ((iVar2 < 0) ||
           ((*local_38 != 2 &&
            ((iVar2 = FUN_00029c94(local_38[2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_38[2],1), iVar2 < 0)))))) goto LAB_0002601c;
        DAT_0005553c = DAT_0005553c + 1;
      }
      param_1 = local_38[1];
      if (param_1 == 0) {
        param_1 = local_38[2];
        local_38[1] = param_1;
      }
    }
    DAT_0005553c = DAT_0005553c + 1;
  }
  local_60 = &local_38;
  iVar5 = *(int *)(param_3 + 8);
  *(undefined4 *)(param_3 + 8) = 0x2bd;
  *(undefined4 *)(param_4 + 8) = 0x2bd;
  FUN_00024b4c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined4 *)(param_1 + 0x864) = 1;
  *(uint *)(param_3 + 0x20) = *(uint *)(param_3 + 0x20) >> 1;
  iVar2 = *param_5;
  iVar3 = param_5[1];
  iVar4 = param_5[2];
  local_58 = iVar2 >> 1;
  *(uint *)(param_4 + 0x20) = *(uint *)(param_4 + 0x20) >> 1;
  local_50 = local_58 + (iVar4 - iVar2 >> 1);
  iVar2 = param_6[1];
  local_48 = *param_6 >> 1;
  local_30 = param_6[2] - *param_6 >> 1;
  iStack_40 = local_48 + local_30;
  if (param_7 == (int *)0x0) {
    local_38 = param_7;
    local_34 = param_7;
  }
  else {
    local_34 = (int *)param_7[1];
    local_38 = (int *)(*param_7 >> 1);
    local_30 = (int)local_38 + (param_7[2] - *param_7 >> 1);
  }
  piVar1 = (int *)((int)local_34 >> 1);
  local_54 = iVar3 >> 1;
  local_44 = iVar2 >> 1;
  if (iVar5 - 0x1f6U < 2) {
    *(uint *)(param_3 + 0x24) = *(uint *)(param_3 + 0x24) >> 1;
    local_4c = local_54 + (param_5[3] - param_5[1] >> 1);
    *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) >> 1;
    local_2c = param_6[3] - param_6[1] >> 1;
    local_3c = local_44 + local_2c;
    if (param_7 != (int *)0x0) {
      local_2c = (int)piVar1 + (param_7[3] - param_7[1] >> 1);
    }
    *(undefined4 *)(param_3 + 0x7c) = *(undefined4 *)(param_3 + 0x80);
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_3 + 0x5c);
    *(undefined4 *)(param_4 + 0x44) = *(undefined4 *)(param_4 + 0x5c);
    *(undefined4 *)(param_4 + 0x7c) = *(undefined4 *)(param_4 + 0x80);
    local_34 = piVar1;
    FUN_00024b4c(param_1,param_2,param_3,param_4,&local_58,&local_48,local_60);
    *(undefined4 *)(param_3 + 0x7c) = *(undefined4 *)(param_3 + 0x84);
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_3 + 0x60);
    *(undefined4 *)(param_4 + 0x7c) = *(undefined4 *)(param_4 + 0x84);
    *(undefined4 *)(param_4 + 0x44) = *(undefined4 *)(param_4 + 0x60);
    iVar2 = FUN_00024b4c(0,param_2,param_3,param_4,&local_58,&local_48,local_60);
  }
  else {
    *(undefined4 *)(param_3 + 8) = 0x45b;
    *(undefined4 *)(param_3 + 0x7c) = *(undefined4 *)(param_3 + 0x80);
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_3 + 0x5c);
    *(undefined4 *)(param_4 + 8) = 0x45b;
    *(undefined4 *)(param_4 + 0x7c) = *(undefined4 *)(param_4 + 0x80);
    *(undefined4 *)(param_4 + 0x44) = *(undefined4 *)(param_4 + 0x5c);
    if (iVar5 - 0x1f8U < 2) {
      *(uint *)(param_3 + 0x24) = *(uint *)(param_3 + 0x24) >> 1;
      local_4c = local_54 + (param_5[3] - param_5[1] >> 1);
      *(uint *)(param_4 + 0x24) = *(uint *)(param_4 + 0x24) >> 1;
      local_2c = param_6[3] - param_6[1] >> 1;
      local_3c = local_44 + local_2c;
      if (param_7 != (int *)0x0) {
        local_2c = (int)piVar1 + (param_7[3] - param_7[1] >> 1);
      }
      local_34 = piVar1;
    }
    else {
      local_3c = param_6[3];
      local_4c = param_5[3];
      local_2c = local_3c - iVar2;
      if (param_7 != (int *)0x0) {
        local_2c = param_7[3];
      }
      local_54 = iVar3;
      local_44 = iVar2;
    }
    iVar2 = FUN_00024b4c(0,param_2,param_3,param_4,&local_58,&local_48,local_60);
  }
  *(undefined4 *)(param_1 + 0x864) = 0;
LAB_0002601c:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_0005553c = DAT_0005553c + 1;
  return iVar2;
}
