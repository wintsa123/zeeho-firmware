// 功能：功能未能确认；可见对 gckKERNEL_FindHandleDatbase、gckOS_AcquireMutex 的调用。
// 名称：gckVIDMEM_HANDLE_Reference
// 地址：0xc057ad50
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_HANDLE_Reference(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];

  iStack_28 = 0;
  auStack_1c[0] = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  iVar1 = gckKERNEL_FindHandleDatbase(param_1,param_2,&uStack_24,&uStack_20);
  if (-1 < iVar1) {
    gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),uStack_20,0xffffffff);
    iVar1 = gckKERNEL_QueryIntegerId(uStack_24,param_3,&iStack_28);
    if (-1 < iVar1) {
      iVar1 = 0;
      gckOS_AtomIncrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iStack_28 + 8),auStack_1c);
    }
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uStack_20);
  }
  return iVar1;
}
