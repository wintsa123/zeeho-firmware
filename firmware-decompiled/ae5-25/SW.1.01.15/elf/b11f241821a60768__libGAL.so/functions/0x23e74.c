// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_0005553c、LAB_00023ed6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023e74
// 地址：0x23e74
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00023e74(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  int *local_1c [2];

  iVar2 = 0;
  DAT_0005553c = DAT_0005553c + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(local_1c);
    if (iVar2 < 0) goto LAB_00023ed6;
    iVar1 = *local_1c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c[0];
        goto LAB_00023efe;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c[0];
        goto LAB_00023efe;
      }
      param_1 = local_1c[0][3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_1c[0] + 3);
        if (iVar2 < 0) goto LAB_00023ed6;
        DAT_0005553c = DAT_0005553c + 1;
        param_1 = local_1c[0][3];
      }
    }
    else {
LAB_00023efe:
      if (iVar1 == 4) {
        iVar2 = -1;
        goto LAB_00023ed6;
      }
      if (local_1c[0][2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_1c[0] + 2);
        if ((iVar2 < 0) ||
           ((*local_1c[0] != 2 &&
            ((iVar2 = FUN_00029c94(local_1c[0][2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_1c[0][2],1), iVar2 < 0)))))) goto LAB_00023ed6;
        DAT_0005553c = DAT_0005553c + 1;
      }
      param_1 = local_1c[0][1];
      if (param_1 == 0) {
        param_1 = local_1c[0][2];
        local_1c[0][1] = param_1;
      }
    }
    DAT_0005553c = DAT_0005553c + 1;
  }
  piVar3 = (int *)(param_1 + 0x7a8);
  do {
    piVar4 = piVar3 + 1;
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x78) != 0) {
        iVar2 = FUN_000280f8(iVar1 + 100,6);
        if (iVar2 < 0) break;
        iVar1 = *piVar3;
      }
      iVar2 = FUN_00026adc(iVar1 + 100);
      if (iVar2 < 0) break;
      iVar2 = gcoOS_Free(0,*piVar3);
      *piVar3 = 0;
      if (iVar2 < 0) break;
    }
    piVar3 = piVar4;
  } while ((int *)(param_1 + 0x7b4) != piVar4);
LAB_00023ed6:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_0005553c = DAT_0005553c + 1;
  return iVar2;
}
