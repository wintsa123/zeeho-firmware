// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckVIDMEM_NODE_Allocate
// 地址：0xc057af14
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckVIDMEM_NODE_Allocate
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];

  uVar3 = *(undefined4 *)(param_1 + 4);
  puStack_2c = (undefined4 *)0x0;
  uStack_28 = 0;
  iVar2 = gckOS_Allocate(uVar3,0x18,&puStack_2c);
  if (iVar2 < 0) {
    return iVar2;
  }
  gckOS_ZeroMemory(puStack_2c,0x18);
  puVar1 = puStack_2c;
  *puStack_2c = param_2;
  puStack_2c[4] = param_3;
  puStack_2c[5] = param_4;
  iVar2 = gckOS_AtomConstruct(uVar3,puStack_2c + 2);
  if (-1 < iVar2) {
    if (puVar1 == (undefined4 *)0xfffffffc) {
      return -1;
    }
    iVar2 = gckOS_Allocate(uVar3,0xc);
    if (iVar2 == 0) {
      __mutex_init(puVar1[1],"*(struct mutex **)&node->mutex",&DAT_c0849784);
    }
    else if (iVar2 < 0) goto LAB_c057af6a;
    gckOS_AtomIncrement(*(undefined4 *)(param_1 + 4),puVar1[2],auStack_24);
    iVar2 = gckVIDMEM_HANDLE_Allocate(param_1,puVar1,&uStack_28);
    if (-1 < iVar2) {
      *param_5 = uStack_28;
      return 0;
    }
  }
LAB_c057af6a:
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[1] != 0) {
      gckOS_DeleteMutex(uVar3);
    }
    if (puVar1[2] != 0) {
      gckOS_AtomDestroy(uVar3);
    }
    gckOS_Free(uVar3,puVar1);
  }
  return iVar2;
}
