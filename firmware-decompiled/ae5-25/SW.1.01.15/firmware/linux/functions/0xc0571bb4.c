// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_QueryIntegerId
// 地址：0xc0571bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckKERNEL_QueryIntegerId(undefined4 *param_1,uint param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  if (param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  gckOS_AcquireMutex(uVar2,param_1[2],0xffffffff,param_4,param_4);
  if ((param_2 == 0) || ((uint)param_1[3] < param_2)) {
    gckOS_ReleaseMutex(uVar2,param_1[2]);
    return 0xffffffed;
  }
  iVar1 = *(int *)(param_1[1] + (param_2 - 1) * 4);
  gckOS_ReleaseMutex(uVar2,param_1[2]);
  if (iVar1 == 0) {
    return 0xffffffed;
  }
  *param_3 = iVar1;
  return 0;
}
