// 功能：功能未能确认；可见对 gcoOS_GetTLS、gcoOS_DebugStatus2Name 的调用。
// 名称：FUN_000299d8
// 地址：0x299d8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000299d8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c [2];

  DAT_00055540 = DAT_00055540 + 1;
  iVar1 = gcoOS_GetTLS(local_1c);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055540 = DAT_00055540 + 1;
    return iVar1;
  }
  if ((*(int *)(DAT_0005549c + 0xe0) == 0) || (*(int *)(DAT_0005549c + 0xe4) == 0)) {
    uVar2 = *(undefined4 *)(local_1c[0] + 4);
  }
  else {
    uVar2 = *(undefined4 *)(local_1c[0] + 0xc);
  }
  *param_1 = uVar2;
  DAT_00055540 = DAT_00055540 + 1;
  return 0;
}
