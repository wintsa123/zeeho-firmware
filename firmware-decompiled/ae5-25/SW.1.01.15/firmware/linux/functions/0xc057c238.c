// 功能：功能未能确认；可见对 gckOS_SetGPUPower、gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_Construct
// 地址：0xc057c238
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_Construct(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  puStack_2c = (undefined4 *)0x0;
  if (param_3 == (undefined4 *)0x0) {
    return -1;
  }
  iVar2 = gckOS_SetGPUPower(param_1,param_2,1);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = gckOS_WriteRegisterEx(param_1,param_2,0,0x900);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = gckOS_Allocate(param_1,0x660,&puStack_2c);
  if (iVar2 < 0) {
    return iVar2;
  }
  gckOS_ZeroMemory(puStack_2c,0x660);
  puVar1 = puStack_2c;
  *puStack_2c = 0x44524148;
  puStack_2c[2] = param_1;
  puStack_2c[3] = param_2;
  iVar2 = _IdentifyHardware(param_1,param_2,puStack_2c + 4);
  if (iVar2 < 0) goto LAB_c057c37c;
  uVar3 = puVar1[4];
  if (uVar3 == 0x350) {
LAB_c057c510:
    puVar1[0x30] = 4;
LAB_c057c304:
    if ((uVar3 != 0x300) || (0x1fff < (uint)puVar1[5])) goto LAB_c057c30c;
    uVar4 = 0x100;
  }
  else {
    if (uVar3 < 0x351) {
      if (uVar3 != 800) {
        if (uVar3 < 0x321) {
          if ((uVar3 & 0xfffffeff) != 0x200) goto LAB_c057c4d8;
        }
        else if (uVar3 != 0x328) {
LAB_c057c4d8:
          puVar1[0x30] = 1;
          goto LAB_c057c4de;
        }
      }
LAB_c057c2fe:
      puVar1[0x30] = 2;
      goto LAB_c057c304;
    }
    if (uVar3 == 0x355) goto LAB_c057c510;
    if ((0x354 < uVar3) && ((uVar3 == 0x520 || ((uVar3 & 0xfffffff7) == 0x420)))) goto LAB_c057c2fe;
    puVar1[0x30] = 1;
    if (uVar3 != 0x880) {
LAB_c057c4de:
      if ((int)(puVar1[6] << 0x16) < 0) {
        puVar1[0x30] = puVar1[0x30] | 2;
      }
      goto LAB_c057c304;
    }
    if (puVar1[5] == 0x5107) {
      iVar2 = gckOS_ReadRegisterEx(param_1,param_2,0x414,&uStack_28);
      if (iVar2 < 0) goto LAB_c057c37c;
      uStack_28 = uStack_28 & 0xffffff00 | 0x10;
      iVar2 = gckOS_WriteRegisterEx(param_1,param_2,0x414);
      if (iVar2 < 0) goto LAB_c057c37c;
      uVar3 = puVar1[4];
      goto LAB_c057c4de;
    }
    if ((int)(puVar1[6] << 0x16) < 0) {
      puVar1[0x30] = 3;
    }
LAB_c057c30c:
    uVar4 = 0;
  }
  puVar1[0x1f] = uVar4;
  _ResetGPU(puVar1,param_1,param_2);
  puVar1[0x22] = 0;
  puVar1[0x2e] = (puVar1[8] & 0x1fffffff) >> 0x1c;
  puVar1[0x20] = ((puVar1[8] ^ 8) & 0xf) >> 3;
  puVar1[0x21] = 0;
  if ((-1 < (int)(puVar1[9] << 10)) ||
     (iVar2 = gckOS_WriteRegisterEx(param_1,param_2,0x558), -1 < iVar2)) {
    puVar1[0x25] = 0;
    puVar1[0x2a] = 0;
    puVar1[0x34] = 0x40;
    puVar1[0x28] = 1;
    puVar1[0x29] = 1;
    puVar1[0x26] = 0xffffffff;
    puVar1[0x27] = 0xffffffff;
    if (puVar1 == (undefined4 *)0xffffff78) {
      return -1;
    }
    iVar2 = gckOS_Allocate(param_1,0xc);
    if (iVar2 == 0) {
      __mutex_init(puVar1[0x22],"*(struct mutex **)&hardware->powerMutex",&DAT_c0849784);
    }
    else if (iVar2 < 0) goto LAB_c057c37c;
    iVar2 = gckOS_CreateSemaphore(param_1,puVar1 + 0x2a);
    if (-1 < iVar2) {
      puVar1[0x32] = 300;
      puVar1[0x2b] = 0;
      puVar1[0x2c] = 0;
      gckOS_CreateTimer(param_1,0xc0580121,puVar1,puVar1 + 0x33);
      iVar2 = gckOS_AtomConstruct(param_1,puVar1 + 0x35);
      if ((-1 < iVar2) && (iVar2 = gckOS_AtomConstruct(param_1,puVar1 + 0x17d), -1 < iVar2)) {
        puVar1[0x176] = 0;
        puVar1[0x177] = 0;
        puVar1[0x178] = 0;
        puVar1[0x17a] = 0;
        puVar1[0x17b] = (uint)(puVar1[0x2e] != 0);
        puVar1[0x179] = 1;
        iVar2 = gckOS_QueryOption(param_1,&DAT_c0765e58,puVar1 + 0x2f);
        if (-1 < iVar2) {
          puVar1[0x17c] = 1;
          gckOS_GetProfileTick(&uStack_28);
          puVar1[0x18a] = uStack_28;
          puVar1[0x18b] = uStack_24;
          puVar1[0x18c] = uStack_28;
          puVar1[0x18d] = uStack_24;
          gckOS_ZeroMemory(puVar1 + 0x18e,0x20);
          *param_3 = puVar1;
          return 0;
        }
      }
    }
  }
LAB_c057c37c:
  if (puVar1 != (undefined4 *)0x0) {
    gckOS_SetGPUPower(param_1,param_2,0);
    if (puVar1[0x2a] != 0) {
      gckOS_DestroySemaphore(param_1);
    }
    if (puVar1[0x22] != 0) {
      gckOS_DeleteMutex(param_1);
    }
    if (puVar1[0x33] != 0) {
      gckOS_StopTimer(param_1);
      gckOS_DestroyTimer(param_1,puVar1[0x33]);
    }
    if (puVar1[0x35] != 0) {
      gckOS_AtomDestroy(param_1);
    }
    if (puVar1[0x17d] != 0) {
      gckOS_AtomDestroy(param_1);
    }
    gckOS_Free(param_1,puVar1);
  }
  return iVar2;
}
