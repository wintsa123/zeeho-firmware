// 功能：功能未能确认；可见对 gckOS_Allocate、gckOS_ZeroMemory 的调用。
// 名称：gckEVENT_Construct
// 地址：0xc05766dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckEVENT_Construct(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puStack_1c;

  puStack_1c = (undefined4 *)0x0;
  if (param_2 == (undefined4 *)0x0) {
    return -1;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar2 = gckOS_Allocate(uVar3,0x458,&puStack_1c);
  puVar1 = puStack_1c;
  if (iVar2 < 0) {
    return iVar2;
  }
  gckOS_ZeroMemory(puStack_1c,0x458);
  puVar1[2] = param_1;
  *puVar1 = 0x544e5645;
  puVar1[1] = uVar3;
  if (puVar1 == (undefined4 *)&DAT_ffffffe4) {
    return -1;
  }
  iVar2 = gckOS_Allocate(uVar3,0xc);
  if (iVar2 == 0) {
    __mutex_init(puVar1[7],"*(struct mutex **)&eventObj->eventQueueMutex",&DAT_c0849780);
  }
  else if (iVar2 < 0) goto LAB_c0576812;
  if (puVar1 == (undefined4 *)0xfffffc2c) {
    return -1;
  }
  iVar2 = gckOS_Allocate(uVar3,0xc);
  if (iVar2 == 0) {
    __mutex_init(puVar1[0xf5],"*(struct mutex **)&eventObj->freeEventMutex",&DAT_c0849780);
  }
  else if (iVar2 < 0) goto LAB_c0576812;
  if (puVar1 == (undefined4 *)0xfffffbb8) {
    return -1;
  }
  iVar2 = gckOS_Allocate(uVar3,0xc);
  if (iVar2 == 0) {
    __mutex_init(puVar1[0x112],"*(struct mutex **)&eventObj->eventListMutex",&DAT_c0849780);
  }
  else if (iVar2 < 0) goto LAB_c0576812;
  iVar4 = 0xc;
  do {
    iVar2 = gckOS_Allocate(uVar3,0x150,&puStack_1c);
    if (iVar2 < 0) goto LAB_c0576812;
    iVar4 = iVar4 + -1;
    *puStack_1c = puVar1[0xf3];
    puVar1[0xf3] = puStack_1c;
    puVar1[0xf4] = puVar1[0xf4] + 1;
  } while (iVar4 != 0);
  puVar1[0x107] = puVar1 + 0xfa;
  puVar1[0xff] = puVar1[0xf8];
  puVar1[0x10f] = puVar1 + 0x102;
  puVar1[0xf8] = puVar1 + 0x10a;
  iVar2 = gckOS_AtomConstruct(uVar3,puVar1 + 0xf1);
  if ((-1 < iVar2) && (iVar2 = gckOS_AtomSet(uVar3,puVar1[0xf1],0x1d), -1 < iVar2)) {
    gckOS_CreateTimer(uVar3,0xc0577c99,puVar1,puVar1 + 0x113);
    iVar2 = gckOS_AtomConstruct(uVar3,puVar1 + 0x114);
    if ((-1 < iVar2) && (iVar2 = gckOS_AtomSet(uVar3,puVar1[0x114],0), -1 < iVar2)) {
      *param_2 = puVar1;
      return 0;
    }
  }
LAB_c0576812:
  if (puVar1 == (undefined4 *)0x0) {
    return iVar2;
  }
  if (puVar1[7] != 0) {
    gckOS_DeleteMutex(uVar3);
  }
  if (puVar1[0xf5] != 0) {
    gckOS_DeleteMutex(uVar3);
  }
  if (puVar1[0x112] != 0) {
    gckOS_DeleteMutex(uVar3);
  }
  while ((undefined4 *)puVar1[0xf3] != (undefined4 *)0x0) {
    puVar1[0xf3] = *(undefined4 *)puVar1[0xf3];
    gckOS_Free(uVar3);
  }
  if (puVar1[0xf1] != 0) {
    gckOS_AtomDestroy(uVar3);
  }
  if (puVar1[0x114] != 0) {
    gckOS_AtomDestroy(uVar3);
  }
  gckOS_Free(uVar3,puVar1);
  return iVar2;
}
