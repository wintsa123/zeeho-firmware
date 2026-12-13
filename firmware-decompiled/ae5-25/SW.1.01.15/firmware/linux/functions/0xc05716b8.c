// 功能：功能未能确认；可见对 gckOS_Allocate、__mutex_init 的调用。
// 名称：gckKERNEL_Construct
// 地址：0xc05716b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_Construct(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                       undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puStack_24;

  puStack_24 = (undefined4 *)0x0;
  if (param_5 == (undefined4 *)0x0) {
    return -1;
  }
  iVar2 = gckOS_Allocate(param_1,0xf8,&puStack_24);
  puVar1 = puStack_24;
  if (iVar2 < 0) {
    return iVar2;
  }
  *puStack_24 = 0x4e52454b;
  puStack_24[3] = 0;
  puStack_24[4] = 0;
  puStack_24[5] = 0;
  puStack_24[7] = 0;
  puStack_24[0x37] = 0;
  puStack_24[1] = param_1;
  puStack_24[2] = param_2;
  if (param_4 == 0) {
    iVar2 = gckOS_Allocate(param_1,0x88,&puStack_24);
    if (iVar2 < 0) goto joined_r0xc05719cc;
    puVar1[0xc] = puStack_24;
    puVar1[0xd] = 1;
    puStack_24[0x11] = 0;
    *(undefined4 *)(puVar1[0xc] + 0x48) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x40) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x4c) = 0;
    iVar2 = puVar1[0xc];
    *(undefined4 *)(iVar2 + 0x60) = 0;
    *(undefined4 *)(iVar2 + 100) = 0;
    iVar2 = puVar1[0xc];
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    iVar2 = puVar1[0xc];
    *(undefined4 *)(iVar2 + 0x68) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    *(undefined4 *)puVar1[0xc] = 0;
    *(undefined4 *)(puVar1[0xc] + 4) = 0;
    *(undefined4 *)(puVar1[0xc] + 8) = 0;
    *(undefined4 *)(puVar1[0xc] + 0xc) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x10) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x14) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x18) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x1c) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x20) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x24) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x28) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x2c) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x30) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x34) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x38) = 0;
    *(undefined4 *)(puVar1[0xc] + 0x3c) = 0;
    if (puVar1[0xc] == -0x40) {
      return -1;
    }
    iVar2 = gckOS_Allocate(param_1,0xc);
    if (iVar2 == 0) {
      __mutex_init(*(undefined4 *)(puVar1[0xc] + 0x40),"*(struct mutex **)&kernel->db->dbMutex",
                   &DAT_c0849760);
    }
    else if (iVar2 < 0) goto joined_r0xc05719cc;
    iVar2 = gckKERNEL_CreateIntegerDatabase(puVar1,puVar1[0xc] + 0x78);
    if (iVar2 < 0) goto joined_r0xc05719cc;
    if (puVar1[0xc] == -0x7c) {
      return -1;
    }
    iVar2 = gckOS_Allocate(param_1,0xc);
    if (iVar2 == 0) {
      __mutex_init(*(undefined4 *)(puVar1[0xc] + 0x7c),
                   "*(struct mutex **)&kernel->db->nameDatabaseMutex",&DAT_c0849760);
    }
    else if (iVar2 < 0) goto joined_r0xc05719cc;
    iVar2 = gckKERNEL_CreateIntegerDatabase(puVar1,puVar1[0xc] + 0x80);
    if (iVar2 < 0) goto joined_r0xc05719cc;
    if (puVar1[0xc] == -0x84) {
      return -1;
    }
    iVar2 = gckOS_Allocate(param_1,0xc);
    if (iVar2 == 0) {
      __mutex_init(*(undefined4 *)(puVar1[0xc] + 0x84),
                   "*(struct mutex **)&kernel->db->pointerDatabaseMutex",&DAT_c0849760);
    }
    else if (iVar2 < 0) goto joined_r0xc05719cc;
  }
  else {
    puStack_24[0xc] = param_4;
    puStack_24[0xd] = 0;
  }
  puVar1[6] = param_3;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x1c] = 0;
  puVar1[0x1d] = 0;
  puVar1[0x1e] = 0;
  puVar1[0x1f] = 0;
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[0x22] = 0;
  puVar1[0x23] = 0;
  puVar1[0x24] = 0;
  puVar1[0x25] = 0;
  puVar1[0x26] = 0;
  puVar1[0x27] = 0;
  puVar1[0x28] = 0;
  puVar1[0x29] = 0;
  puVar1[0x2a] = 0;
  puVar1[0x2b] = 0;
  puVar1[0x2c] = 0;
  puVar1[0x2d] = 0;
  puVar1[0x2e] = 0;
  puVar1[0x2f] = 0;
  puVar1[8] = 0;
  iVar2 = gckOS_AtomConstruct(param_1,puVar1 + 8);
  if ((-1 < iVar2) && (iVar2 = gckHARDWARE_Construct(param_1,puVar1[2],puVar1 + 3), -1 < iVar2)) {
    uVar4 = 20000;
    *(undefined4 **)(puVar1[3] + 4) = puVar1;
    iVar2 = *(int *)(puVar1[3] + 0xc0);
    puVar1[0x34] = 1;
    if (iVar2 == 2) {
      uVar4 = 4000;
    }
    puVar1[0x30] = uVar4;
    iVar2 = gckCOMMAND_Construct(puVar1,puVar1 + 4);
    if (((-1 < iVar2) && (iVar2 = gckEVENT_Construct(puVar1,puVar1 + 5), -1 < iVar2)) &&
       (iVar2 = gckMMU_Construct(puVar1,0x8000,puVar1 + 7), -1 < iVar2)) {
      gckOS_GetTime(puVar1 + 0xe);
      iVar2 = gckHARDWARE_PrepareFunctions(puVar1[3]);
      if ((-1 < iVar2) && (iVar2 = gckHARDWARE_InitializeHardware(puVar1[3]), -1 < iVar2)) {
        puVar1[9] = 0;
        puVar1[10] = 1;
        puVar1[0x35] = 1;
        puVar1[0x36] = 0;
        puVar1[0x31] = 0;
        puVar1[0x32] = 0;
        if (puVar1 == (undefined4 *)0xffffff34) {
          return -1;
        }
        iVar2 = gckOS_Allocate(param_1,0xc);
        if (iVar2 == 0) {
          __mutex_init(puVar1[0x33],"*(struct mutex **)(gctPOINTER)&kernel->virtualBufferLock",
                       &DAT_c0849760);
        }
        else if (iVar2 < 0) goto joined_r0xc05719cc;
        if (puVar1[0x30] != 0) {
          gckOS_CreateTimer(param_1,0xc05710e9,puVar1,puVar1 + 0x37);
          puVar1[0x38] = 0;
          puVar1[0x39] = 0;
          gckOS_StartTimer(param_1,puVar1[0x37],100);
        }
        *param_5 = puVar1;
        return 0;
      }
    }
  }
joined_r0xc05719cc:
  if (puVar1 == (undefined4 *)0x0) {
    return iVar2;
  }
  if (puVar1[5] != 0) {
    gckEVENT_Destroy();
  }
  if (puVar1[4] != 0) {
    gckCOMMAND_Destroy();
  }
  iVar3 = puVar1[3];
  if (iVar3 != 0) {
    gckOS_SetGPUPower(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),0);
    gckHARDWARE_Destroy(puVar1[3]);
  }
  if (puVar1[8] != 0) {
    gckOS_AtomDestroy(param_1);
  }
  if ((puVar1[0xd] != 0) && (iVar3 = puVar1[0xc], iVar3 != 0)) {
    if (*(int *)(iVar3 + 0x40) != 0) {
      gckOS_DeleteMutex(param_1,*(int *)(iVar3 + 0x40));
      iVar3 = puVar1[0xc];
    }
    gckOS_Free(param_1,iVar3);
    puVar1[0xc] = 0;
  }
  if (puVar1[0x33] != 0) {
    gckOS_DeleteMutex(param_1);
  }
  if (puVar1[0x37] != 0) {
    gckOS_StopTimer(param_1);
    gckOS_DestroyTimer(param_1,puVar1[0x37]);
  }
  gckOS_Free(param_1,puVar1);
  return iVar2;
}
