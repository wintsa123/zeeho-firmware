// 功能：功能未能确认；可见对 gckOS_GetProcessID、gckOS_AcquireMutex 的调用。
// 名称：gckVIDMEM_NODE_Name
// 地址：0xc057b04c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_NODE_Name(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];

  iStack_2c = 0;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x78);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x7c);
  uStack_28 = 0;
  auStack_24[0] = 0;
  iVar1 = gckOS_GetProcessID(auStack_24);
  if ((-1 < iVar1) &&
     (iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),uVar2,0xffffffff), -1 < iVar1)) {
    iVar1 = gckVIDMEM_HANDLE_LookupAndReference(param_1,param_2,&iStack_2c);
    if (iVar1 < 0) {
LAB_c057b0d2:
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uVar2);
      return iVar1;
    }
    if (*(int *)(iStack_2c + 0xc) == 0) {
      iVar1 = gckKERNEL_AllocateIntegerId(uVar3,iStack_2c,&uStack_28);
      if (iVar1 < 0) {
        gckVIDMEM_NODE_Dereference(param_1,iStack_2c);
        goto LAB_c057b0d2;
      }
      *(undefined4 *)(iStack_2c + 0xc) = uStack_28;
    }
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),uVar2);
    gckVIDMEM_NODE_Dereference(param_1,iStack_2c);
    iVar1 = 0;
    if (iStack_2c != 0) {
      iVar1 = 0;
      *param_3 = *(undefined4 *)(iStack_2c + 0xc);
    }
  }
  return iVar1;
}
