// 功能：功能未能确认；可见对 gckOS_GetProcessID、gckKERNEL_FindHandleDatbase 的调用。
// 名称：gckVIDMEM_HANDLE_LookupAndReference
// 地址：0xc057ae34
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_HANDLE_LookupAndReference(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];

  piStack_2c = (int *)0x0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  gckOS_GetProcessID(&uStack_20);
  iVar1 = gckKERNEL_FindHandleDatbase(param_1,uStack_20,&uStack_28,&uStack_24);
  if (-1 < iVar1) {
    gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),uStack_24,0xffffffff);
    iVar1 = gckKERNEL_QueryIntegerId(uStack_28,param_2,&piStack_2c);
    if (iVar1 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uStack_24);
      return iVar1;
    }
    iVar1 = 0;
    iVar2 = *piStack_2c;
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uStack_24);
    gckOS_AtomIncrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar2 + 8),auStack_1c);
    *param_3 = iVar2;
  }
  return iVar1;
}
