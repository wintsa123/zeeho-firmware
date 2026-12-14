// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055550、LAB_0002f6b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f688
// 地址：0x2f688
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002f688(int param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  int *in_stack_00000008;
  int *local_1c;

  iVar2 = 0;
  DAT_00055550 = DAT_00055550 + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(&local_1c);
    if (iVar2 < 0) goto LAB_0002f6b0;
    iVar1 = *local_1c;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_0002f6f0;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c;
        goto LAB_0002f6f0;
      }
      param_1 = local_1c[3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar2 < 0) goto LAB_0002f6b0;
        DAT_00055550 = DAT_00055550 + 1;
        param_1 = local_1c[3];
      }
    }
    else {
LAB_0002f6f0:
      if (iVar1 == 4) {
        iVar2 = -1;
        goto LAB_0002f6b0;
      }
      if (local_1c[2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar2 < 0) ||
           ((*local_1c != 2 &&
            ((iVar2 = FUN_00029c94(local_1c[2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_1c[2],1), iVar2 < 0)))))) goto LAB_0002f6b0;
        DAT_00055550 = DAT_00055550 + 1;
      }
      param_1 = local_1c[1];
      if (param_1 == 0) {
        param_1 = local_1c[2];
        local_1c[1] = param_1;
      }
    }
    DAT_00055550 = DAT_00055550 + 1;
  }
  iVar1 = 0;
  if (*(int *)(param_1 + 0x270) != 0) {
    if (in_stack_00000004 == 7) {
      iVar1 = 0;
      *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 0xc;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x848) + 0xc;
    }
  }
  if (in_stack_00000008 != (int *)0x0) {
    *in_stack_00000008 = iVar1;
  }
LAB_0002f6b0:
  DAT_00055550 = DAT_00055550 + 1;
  return iVar2;
}
