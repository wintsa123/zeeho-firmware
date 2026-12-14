// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055548、LAB_0002cb44，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002caa0
// 地址：0x2caa0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002caa0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int *local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  DAT_00055548 = DAT_00055548 + 1;
  if (param_1 == 0) {
    iVar3 = gcoOS_GetTLS(&local_38);
    if (iVar3 < 0) goto LAB_0002cb44;
    iVar3 = *local_38;
    if (iVar3 == 2) {
      iVar3 = gcoHAL_QuerySeparated2D(0);
      if (iVar3 != 1) {
        iVar3 = *local_38;
        goto LAB_0002cbd8;
      }
      iVar3 = FUN_0001f6e0(0);
      if (iVar3 != 1) {
        iVar3 = *local_38;
        goto LAB_0002cbd8;
      }
      param_1 = local_38[3];
      if (param_1 == 0) {
        iVar3 = FUN_0002700c(DAT_0005549c,1,local_38 + 3);
        if (iVar3 < 0) goto LAB_0002cb44;
        DAT_00055548 = DAT_00055548 + 1;
        param_1 = local_38[3];
      }
    }
    else {
LAB_0002cbd8:
      if (iVar3 == 4) {
        iVar3 = -1;
        goto LAB_0002cb44;
      }
      if (local_38[2] == 0) {
        iVar3 = FUN_0002700c(DAT_0005549c,1,local_38 + 2);
        if ((iVar3 < 0) ||
           ((*local_38 != 2 &&
            ((iVar3 = FUN_00029c94(local_38[2],0,0), iVar3 < 0 ||
             (iVar3 = FUN_00026b2c(local_38[2],1), iVar3 < 0)))))) goto LAB_0002cb44;
        DAT_00055548 = DAT_00055548 + 1;
      }
      param_1 = local_38[1];
      if (param_1 == 0) {
        param_1 = local_38[2];
        local_38[1] = param_1;
      }
    }
    DAT_00055548 = DAT_00055548 + 1;
  }
  if (*(int *)(param_1 + 0x844) == 0) {
    iVar3 = *param_2;
    local_38 = (int *)param_2[iVar3 * 0xb0 + 0x8b];
    iStack_34 = param_2[iVar3 * 0xb0 + 0x8c];
    iStack_30 = param_2[iVar3 * 0xb0 + 0x8d];
    iStack_2c = param_2[iVar3 * 0xb0 + 0x8e];
    param_2[iVar3 * 0xb0 + 0x8b] = 0;
    param_2[iVar3 * 0xb0 + 0x8c] = 0;
    param_2[iVar3 * 0xb0 + 0x8d] = 0;
    param_2[iVar3 * 0xb0 + 0x8e] = 0;
    iVar5 = param_2[iVar3 * 0xb0 + 0x8a];
    iVar4 = param_2[iVar3 * 0xb0 + 2];
    param_2[iVar3 * 0xb0 + 0x8a] = 0;
    param_2[iVar3 * 0xb0 + 2] = 1;
    iVar3 = FUN_0002c220(param_1,param_2,1,param_3,param_4,param_5,param_6);
    if (-1 < iVar3) {
      iVar7 = *param_2;
      param_2[iVar7 * 0xb0 + 2] = iVar4;
      param_2[iVar7 * 0xb0 + 0x8a] = iVar5;
      param_2[iVar7 * 0xb0 + 0x8b] = (int)local_38;
      param_2[iVar7 * 0xb0 + 0x8c] = iStack_34;
      param_2[iVar7 * 0xb0 + 0x8d] = iStack_30;
      param_2[iVar7 * 0xb0 + 0x8e] = iStack_2c;
    }
  }
  else {
    iVar3 = *param_2;
    iVar4 = param_2[0x60a];
    param_2[0x60a] = 0;
    cVar1 = (char)param_2[iVar3 * 0xb0 + 0x95];
    if ((cVar1 == 'f' || cVar1 == -0x34) &&
       (cVar2 = *(char *)((int)param_2 + iVar3 * 0x2c0 + 0x255), cVar2 == cVar1)) {
      if (cVar2 == -0x34) {
        uVar6 = 0xf0;
      }
      else {
        uVar6 = 0xf;
      }
      *(undefined1 *)(param_2 + iVar3 * 0xb0 + 0x95) = uVar6;
      *(undefined1 *)((int)param_2 + iVar3 * 0x2c0 + 0x255) = uVar6;
      iVar3 = FUN_0002c220(param_1,param_2,1,param_3,param_4,param_5,param_6);
      if (-1 < iVar3) {
        iVar5 = *param_2;
        *(char *)(param_2 + iVar5 * 0xb0 + 0x95) = cVar2;
        *(char *)((int)param_2 + iVar5 * 0x2c0 + 0x255) = cVar2;
        param_2[0x60a] = iVar4;
      }
    }
    else {
      iVar3 = -0xd;
    }
  }
LAB_0002cb44:
  gcoOS_DebugStatus2Name(iVar3);
  DAT_00055548 = DAT_00055548 + 1;
  return iVar3;
}
