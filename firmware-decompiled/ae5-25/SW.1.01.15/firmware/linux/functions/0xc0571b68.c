// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_FreeIntegerId
// 地址：0xc0571b68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_FreeIntegerId(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  gckOS_AcquireMutex(uVar2,param_1[2],0xffffffff);
  if ((param_2 == 0) || ((uint)param_1[3] < param_2)) {
    gckOS_ReleaseMutex(uVar2,param_1[2]);
    return 0xffffffed;
  }
  *(undefined4 *)(param_1[1] + (param_2 - 1) * 4) = 0;
  iVar1 = param_1[5];
  param_1[5] = iVar1 + 1;
  if (iVar1 == 0) {
    param_1[4] = param_2 - 1;
  }
  gckOS_ReleaseMutex(uVar2,param_1[2]);
  return 0;
}
