// 功能：功能未能确认；可见对 gcoDUMP_Destroy、gcoOS_Free 的调用。
// 名称：gcoHAL_DestroyEx
// 地址：0x1a380
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_DestroyEx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  undefined4 *puVar2;

  puVar2 = &DAT_00055504;
  iVar1 = DAT_00055504 + 1;
  DAT_00055504 = iVar1;
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = gcoDUMP_Destroy();
    if (iVar1 < 0) goto LAB_0001a3ba;
    puVar2 = (undefined4 *)0x0;
    *(undefined4 *)(param_1 + 4) = 0;
    iVar1 = extraout_r2;
  }
  iVar1 = gcoOS_Free(0,param_1,iVar1,puVar2,param_4);
  if (-1 < iVar1) {
    DAT_00055504 = DAT_00055504 + 1;
    return 0;
  }
LAB_0001a3ba:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055504 = DAT_00055504 + 1;
  return iVar1;
}
