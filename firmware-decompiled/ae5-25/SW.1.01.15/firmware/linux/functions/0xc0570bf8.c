// 功能：功能未能确认；可见对 gckVIDMEM_HANDLE_LookupAndReference、gckVIDMEM_Lock 的调用。
// 名称：gckKERNEL_LockVideoMemory
// 地址：0xc0570bf8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_LockVideoMemory
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];

  auStack_2c[0] = 0;
  puStack_34 = (undefined4 *)0x0;
  iStack_30 = 0;
  iVar1 = gckVIDMEM_HANDLE_LookupAndReference(param_1,*(undefined4 *)(param_5 + 0x20),&puStack_34);
  if (iVar1 < 0) goto LAB_c0570ca2;
  puVar2 = (undefined4 *)*puStack_34;
  *(undefined4 *)(param_5 + 0x38) = 0;
  iVar1 = gckVIDMEM_Lock(param_1,puStack_34,*(undefined4 *)(param_5 + 0x24),param_5 + 0x28,
                         param_5 + 0x38,param_5 + 0x40);
  if (iVar1 < 0) goto LAB_c0570ca2;
  if (*(int *)*puVar2 == 0x4d454d56) {
    iVar1 = gckKERNEL_MapVideoMemoryEx
                      (param_1,param_2,param_4,*(undefined4 *)(param_5 + 0x28),auStack_2c);
    if (-1 < iVar1) {
      *(undefined4 *)(param_5 + 0x30) = auStack_2c[0];
      *(undefined4 *)(param_5 + 0x34) = 0;
      goto LAB_c0570c5a;
    }
  }
  else {
    *(undefined4 *)(param_5 + 0x30) = puVar2[4];
    *(undefined4 *)(param_5 + 0x34) = 0;
LAB_c0570c5a:
    iVar1 = gckKERNEL_AddProcessDB(param_1,param_3,6,*(undefined4 *)(param_5 + 0x20),0,0);
    if (-1 < iVar1) {
      gckVIDMEM_HANDLE_Reference(param_1,param_3,*(undefined4 *)(param_5 + 0x20));
      return 0;
    }
  }
  gckVIDMEM_Unlock(param_1,puStack_34,0,&iStack_30);
  if (iStack_30 == 1) {
    gckVIDMEM_Unlock(param_1,puStack_34,0);
  }
LAB_c0570ca2:
  if (puStack_34 == (undefined4 *)0x0) {
    return iVar1;
  }
  gckVIDMEM_NODE_Dereference(param_1);
  return iVar1;
}
