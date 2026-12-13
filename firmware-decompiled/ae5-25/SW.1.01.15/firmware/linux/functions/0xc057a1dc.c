// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckVIDMEM_HANDLE_Allocate
// 地址：0xc057a1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_HANDLE_Allocate(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar3 = *(undefined4 *)(param_1 + 4);
  uStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar2 = gckOS_Allocate(uVar3,0xc,&puStack_30);
  if (-1 < iVar2) {
    gckOS_ZeroMemory(puStack_30,0xc);
    puVar1 = puStack_30;
    iVar2 = gckOS_AtomConstruct(uVar3,puStack_30 + 2);
    if (-1 < iVar2) {
      gckOS_AtomSet(uVar3,puVar1[2],1);
      gckOS_GetProcessID(&uStack_34);
      iVar2 = gckKERNEL_FindHandleDatbase(param_1,uStack_34,&uStack_2c,&uStack_28);
      if ((-1 < iVar2) &&
         (iVar2 = gckKERNEL_AllocateIntegerId(uStack_2c,puVar1,&uStack_24), -1 < iVar2)) {
        *puVar1 = param_2;
        puVar1[1] = uStack_24;
        *param_3 = uStack_24;
        return 0;
      }
    }
    if (puVar1 != (undefined4 *)0x0) {
      if (puVar1[2] != 0) {
        gckOS_AtomDestroy(uVar3);
      }
      gckOS_Free(uVar3,puVar1);
      return iVar2;
    }
  }
  return iVar2;
}
