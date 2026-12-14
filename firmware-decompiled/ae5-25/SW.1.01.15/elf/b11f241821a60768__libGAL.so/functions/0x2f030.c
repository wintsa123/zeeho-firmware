// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005554c、LAB_0002f05e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f030
// 地址：0x2f030
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002f030(int param_1,uint param_2)

{
  int iVar1;
  int *local_1c;

  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_1c);
    if (iVar1 < 0) goto LAB_0002f05e;
    iVar1 = *local_1c;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_0002f088;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_0002f088;
      }
      param_1 = local_1c[3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar1 < 0) goto LAB_0002f05e;
        DAT_0005554c = DAT_0005554c + 1;
        param_1 = local_1c[3];
      }
LAB_0002f094:
      DAT_0005554c = DAT_0005554c + 1;
      goto LAB_0002f04c;
    }
LAB_0002f088:
    if (iVar1 != 4) {
      if (local_1c[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar1 < 0) ||
           ((*local_1c != 2 &&
            ((iVar1 = FUN_00029c94(local_1c[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_1c[2],1), iVar1 < 0)))))) goto LAB_0002f05e;
        DAT_0005554c = DAT_0005554c + 1;
      }
      param_1 = local_1c[1];
      if (param_1 == 0) {
        param_1 = local_1c[2];
        local_1c[1] = param_1;
      }
      goto LAB_0002f094;
    }
  }
  else {
LAB_0002f04c:
    if (param_2 < 4) {
      iVar1 = 0;
      if (*(int *)(param_1 + param_2 * 4 + 0x38c) != 0) {
        iVar1 = 1;
      }
      goto LAB_0002f05e;
    }
  }
  iVar1 = -1;
LAB_0002f05e:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_0005554c = DAT_0005554c + 1;
  return iVar1;
}
