// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055554、LAB_0003421c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000341f0
// 地址：0x341f0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000341f0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *local_1c;

  iVar2 = 0;
  DAT_00055554 = DAT_00055554 + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(&local_1c);
    if (iVar2 < 0) goto LAB_0003421c;
    iVar1 = *local_1c;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_00034246;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_00034246;
      }
      param_1 = local_1c[3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar2 < 0) goto LAB_0003421c;
        DAT_00055554 = DAT_00055554 + 1;
        param_1 = local_1c[3];
      }
    }
    else {
LAB_00034246:
      if (iVar1 == 4) {
        iVar2 = -1;
        goto LAB_0003421c;
      }
      if (local_1c[2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar2 < 0) ||
           ((*local_1c != 2 &&
            ((iVar2 = FUN_00029c94(local_1c[2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_1c[2],1), iVar2 < 0)))))) goto LAB_0003421c;
        DAT_00055554 = DAT_00055554 + 1;
      }
      param_1 = local_1c[1];
      if (param_1 == 0) {
        param_1 = local_1c[2];
        local_1c[1] = param_1;
      }
    }
    DAT_00055554 = DAT_00055554 + 1;
  }
  if (*(int *)(param_1 + 0x868) != 0) {
    *param_3 = *param_3 + 0x100;
  }
LAB_0003421c:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055554 = DAT_00055554 + 1;
  return iVar2;
}
