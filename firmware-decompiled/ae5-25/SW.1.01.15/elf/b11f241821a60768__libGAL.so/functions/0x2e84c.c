// 功能：功能未能确认；可见对 gcoOS_DebugStatus2Name 的调用。
// 名称：FUN_0002e84c
// 地址：0x2e84c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002e84c(undefined4 param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int local_1c [2];

  DAT_0005554c = DAT_0005554c + 1;
  iVar1 = FUN_0002e3e4(param_1,local_1c);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_0005554c = DAT_0005554c + 1;
    return iVar1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)(local_1c[0] + 0x10);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = (uint)*(byte *)(local_1c[0] + 0x10) << 1;
  }
  DAT_0005554c = DAT_0005554c + 1;
  return 0;
}
