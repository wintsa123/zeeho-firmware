// 功能：功能未能确认；可见对 gcoOS_GetTLS、gcoHAL_QuerySeparated2D 的调用。
// 名称：FUN_00028604
// 地址：0x28604
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00028604(int param_1)

{
  int iVar1;
  int iVar2;
  int *local_1c [2];

  iVar2 = 0;
  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(local_1c);
    if (iVar2 < 0) goto LAB_00028622;
    iVar1 = *local_1c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c[0];
        goto LAB_00028662;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_1c[0];
        goto LAB_00028662;
      }
      param_1 = local_1c[0][3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_1c[0] + 3);
        if (iVar2 < 0) goto LAB_00028622;
        DAT_00055540 = DAT_00055540 + 1;
        param_1 = local_1c[0][3];
      }
    }
    else {
LAB_00028662:
      if (iVar1 == 4) {
        iVar2 = -1;
        goto LAB_00028622;
      }
      if (local_1c[0][2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_1c[0] + 2);
        if ((iVar2 < 0) ||
           ((*local_1c[0] != 2 &&
            ((iVar2 = FUN_00029c94(local_1c[0][2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_1c[0][2],1), iVar2 < 0)))))) goto LAB_00028622;
        DAT_00055540 = DAT_00055540 + 1;
      }
      param_1 = local_1c[0][1];
      if (param_1 == 0) {
        param_1 = local_1c[0][2];
        local_1c[0][1] = param_1;
      }
    }
    DAT_00055540 = DAT_00055540 + 1;
  }
  if (*(int *)(param_1 + 0x41c) != 0) {
    FUN_00026adc(param_1 + 0x41c);
    memset((void *)(param_1 + 0x3b8),0,0x1f8);
  }
LAB_00028622:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar2;
}
