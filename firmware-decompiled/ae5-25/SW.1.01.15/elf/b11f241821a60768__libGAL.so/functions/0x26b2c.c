// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_00026b78，根据条件分支处理，返回处理结果。
// 名称：FUN_00026b2c
// 地址：0x26b2c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00026b2c(int param_1,int param_2)

{
  int iVar1;
  int *local_1c;

  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_1c);
    if (iVar1 < 0) goto LAB_00026b78;
    iVar1 = *local_1c;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_00026ba2;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_00026ba2;
      }
      param_1 = local_1c[3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar1 < 0) goto LAB_00026b78;
        DAT_00055540 = DAT_00055540 + 1;
        param_1 = local_1c[3];
      }
    }
    else {
LAB_00026ba2:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_00026b78;
      }
      if (local_1c[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar1 < 0) ||
           ((*local_1c != 2 &&
            ((iVar1 = FUN_00029c94(local_1c[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_1c[2],1), iVar1 < 0)))))) goto LAB_00026b78;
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
  iVar1 = FUN_00028bc4(param_1,0);
  if ((-1 < iVar1) && ((param_2 == 0 || (iVar1 = FUN_00027dd0(param_1), -1 < iVar1)))) {
    DAT_00055540 = DAT_00055540 + 1;
    return 0;
  }
LAB_00026b78:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar1;
}
