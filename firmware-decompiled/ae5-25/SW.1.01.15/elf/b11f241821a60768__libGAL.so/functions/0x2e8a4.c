// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005554c、LAB_0002e93c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e8a4
// 地址：0x2e8a4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002e8a4(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                undefined4 *param_9,undefined4 *param_10)

{
  int iVar1;
  int local_38;
  int *local_2c [2];

  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 == 0) {
    local_38 = gcoOS_GetTLS(local_2c);
    if (local_38 < 0) goto LAB_0002e93c;
    iVar1 = *local_2c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_0002e96c;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_0002e96c;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        local_38 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (local_38 < 0) goto LAB_0002e93c;
        DAT_0005554c = DAT_0005554c + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_0002e96c:
      if (iVar1 == 4) {
        local_38 = -1;
        goto LAB_0002e93c;
      }
      if (local_2c[0][2] == 0) {
        local_38 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((local_38 < 0) ||
           ((*local_2c[0] != 2 &&
            ((local_38 = FUN_00029c94(local_2c[0][2],0,0), local_38 < 0 ||
             (local_38 = FUN_00026b2c(local_2c[0][2],1), local_38 < 0)))))) goto LAB_0002e93c;
        DAT_0005554c = DAT_0005554c + 1;
      }
      param_1 = local_2c[0][1];
      if (param_1 == 0) {
        param_1 = local_2c[0][2];
        local_2c[0][1] = param_1;
      }
    }
    DAT_0005554c = DAT_0005554c + 1;
  }
  else {
    local_38 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = **(undefined4 **)(param_1 + 0x6c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 4);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 8);
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0xc);
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x10);
  }
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x14);
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x18);
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c);
  }
  if (param_10 != (undefined4 *)0x0) {
    *param_10 = *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x20);
  }
LAB_0002e93c:
  gcoOS_DebugStatus2Name(local_38);
  DAT_0005554c = DAT_0005554c + 1;
  return local_38;
}
