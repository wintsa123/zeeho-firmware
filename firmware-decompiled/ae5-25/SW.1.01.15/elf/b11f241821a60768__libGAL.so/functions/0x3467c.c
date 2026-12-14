// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055558、LAB_000346bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003467c
// 地址：0x3467c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0003467c(int param_1,undefined4 param_2,uint *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int iVar1;
  int *local_24;

  DAT_00055558 = DAT_00055558 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_24);
    if (iVar1 < 0) goto LAB_000346bc;
    iVar1 = *local_24;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_24;
        goto LAB_000346e6;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_24;
        goto LAB_000346e6;
      }
      param_1 = local_24[3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_24 + 3);
        if (iVar1 < 0) goto LAB_000346bc;
        DAT_00055558 = DAT_00055558 + 1;
        param_1 = local_24[3];
      }
    }
    else {
LAB_000346e6:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_000346bc;
      }
      if (local_24[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_24 + 2);
        if ((iVar1 < 0) ||
           ((*local_24 != 2 &&
            ((iVar1 = FUN_00029c94(local_24[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_24[2],1), iVar1 < 0)))))) goto LAB_000346bc;
        DAT_00055558 = DAT_00055558 + 1;
      }
      param_1 = local_24[1];
      if (param_1 == 0) {
        param_1 = local_24[2];
        local_24[1] = param_1;
      }
    }
    DAT_00055558 = DAT_00055558 + 1;
  }
  iVar1 = FUN_0002fdb0(param_1,param_2,param_3,param_4,param_5);
  if ((-1 < iVar1) && (6 < *param_3)) {
    iVar1 = -0xd;
    *param_5 = 0;
    *param_4 = 0;
    *param_3 = 0;
  }
LAB_000346bc:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055558 = DAT_00055558 + 1;
  return iVar1;
}
