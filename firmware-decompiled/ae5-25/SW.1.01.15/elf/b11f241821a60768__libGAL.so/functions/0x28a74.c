// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_00028ac2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028a74
// 地址：0x28a74
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00028a74(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_1c;

  iVar4 = 0;
  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar4 = gcoOS_GetTLS(&local_1c);
    if (iVar4 < 0) goto LAB_00028ac2;
    iVar2 = *local_1c;
    if (iVar2 == 2) {
      iVar2 = gcoHAL_QuerySeparated2D(0);
      if (iVar2 != 1) {
        iVar2 = *local_1c;
        goto LAB_00028aee;
      }
      iVar2 = FUN_0001f6e0(0);
      if (iVar2 != 1) {
        iVar2 = *local_1c;
        goto LAB_00028aee;
      }
      param_1 = local_1c[3];
      if (param_1 == 0) {
        iVar4 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar4 < 0) goto LAB_00028ac2;
        DAT_00055540 = DAT_00055540 + 1;
        param_1 = local_1c[3];
      }
    }
    else {
LAB_00028aee:
      if (iVar2 == 4) {
        iVar4 = -1;
        goto LAB_00028ac2;
      }
      if (local_1c[2] == 0) {
        iVar4 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar4 < 0) ||
           ((*local_1c != 2 &&
            ((iVar4 = FUN_00029c94(local_1c[2],0,0), iVar4 < 0 ||
             (iVar4 = FUN_00026b2c(local_1c[2],1), iVar4 < 0)))))) goto LAB_00028ac2;
        DAT_00055540 = DAT_00055540 + 1;
      }
      param_1 = local_1c[1];
      if (param_1 == 0) {
        param_1 = local_1c[2];
        local_1c[1] = param_1;
      }
    }
    DAT_00055540 = DAT_00055540 + 1;
  }
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0x7a8);
  do {
    iVar3 = *piVar1;
    if (iVar3 == 0) {
      *(int *)(param_1 + (iVar2 + 0x1ea) * 4) = param_2;
      goto LAB_00028ac2;
    }
    iVar2 = iVar2 + 1;
    if (*(uint *)(iVar3 + 0x98) < *(uint *)(param_2 + 0x98)) {
      *piVar1 = param_2;
      param_2 = iVar3;
    }
    piVar1 = piVar1 + 1;
  } while (iVar2 != 3);
  iVar4 = FUN_000284b8(param_1,param_2);
LAB_00028ac2:
  gcoOS_DebugStatus2Name(iVar4);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar4;
}
