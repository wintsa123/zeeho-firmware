// 功能：功能未能确认；可见对 gckKERNEL_FindHandleDatbase、gckOS_AcquireMutex 的调用。
// 名称：gckVIDMEM_HANDLE_Lookup
// 地址：0xc057aeb0
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_HANDLE_Lookup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  puStack_24 = (undefined4 *)0x0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = gckKERNEL_FindHandleDatbase(param_1,param_2,&uStack_20,&uStack_1c);
  if (-1 < iVar1) {
    gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),uStack_1c,0xffffffff);
    iVar1 = gckKERNEL_QueryIntegerId(uStack_20,param_3,&puStack_24);
    if (iVar1 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uStack_1c);
      return iVar1;
    }
    iVar1 = 0;
    uVar2 = *puStack_24;
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uStack_1c);
    *param_4 = uVar2;
  }
  return iVar1;
}
