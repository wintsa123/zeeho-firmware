// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055550、LAB_00030c04，根据条件分支处理，返回处理结果。
// 名称：FUN_00030be0
// 地址：0x30be0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00030be0(int param_1)

{
  int iVar1;
  int *local_1c [2];

  DAT_00055550 = DAT_00055550 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(local_1c);
    if (iVar1 < 0) goto LAB_00030c04;
    iVar1 = *local_1c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c[0];
        goto LAB_00030c2c;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c[0];
        goto LAB_00030c2c;
      }
      param_1 = local_1c[0][3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c[0] + 3);
        if (iVar1 < 0) goto LAB_00030c04;
        DAT_00055550 = DAT_00055550 + 1;
        param_1 = local_1c[0][3];
      }
    }
    else {
LAB_00030c2c:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_00030c04;
      }
      if (local_1c[0][2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c[0] + 2);
        if ((iVar1 < 0) ||
           ((*local_1c[0] != 2 &&
            ((iVar1 = FUN_00029c94(local_1c[0][2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_1c[0][2],1), iVar1 < 0)))))) goto LAB_00030c04;
        DAT_00055550 = DAT_00055550 + 1;
      }
      param_1 = local_1c[0][1];
      if (param_1 == 0) {
        param_1 = local_1c[0][2];
        local_1c[0][1] = param_1;
      }
    }
    DAT_00055550 = DAT_00055550 + 1;
  }
  iVar1 = FUN_00029818(param_1,0x127c,0);
LAB_00030c04:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}
