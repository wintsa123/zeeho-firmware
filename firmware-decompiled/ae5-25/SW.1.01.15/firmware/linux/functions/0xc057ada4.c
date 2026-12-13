// 功能：功能未能确认；可见对 gckKERNEL_FindHandleDatbase、gckOS_AcquireMutex 的调用。
// 名称：gckVIDMEM_HANDLE_Dereference
// 地址：0xc057ada4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_HANDLE_Dereference(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;

  uStack_20 = 0;
  iStack_14 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  iVar1 = gckKERNEL_FindHandleDatbase(param_1,param_2,&uStack_20,&uStack_1c);
  if (-1 < iVar1) {
    gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),uStack_1c,0xffffffff);
    iVar1 = gckKERNEL_QueryIntegerId(uStack_20,param_3,&iStack_14);
    if (iVar1 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uStack_1c);
      return iVar1;
    }
    gckOS_AtomDecrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iStack_14 + 8),&iStack_18);
    if (iStack_18 == 1) {
      gckKERNEL_FreeIntegerId(uStack_20,param_3);
    }
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uStack_1c);
    if (iStack_18 == 1) {
      iVar1 = 0;
      gckOS_AtomDestroy(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iStack_14 + 8));
      gckOS_Free(*(undefined4 *)(param_1 + 4),iStack_14);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
