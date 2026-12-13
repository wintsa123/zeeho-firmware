// 功能：功能未能确认；可见对 gckOS_GetProcessID、gckKERNEL_QueryVideoMemory 的调用。
// 名称：gckKERNEL_Dispatch
// 地址：0xc0572174
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckKERNEL_Dispatch(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_28 = 0xffffffff;
  uStack_24 = 0;
  if (param_3 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar1 = gckOS_GetProcessID(&uStack_34);
  if ((int)uVar1 < 0) goto switchD_c05721b0_caseD_30;
  switch(*param_3) {
  case 0:
    uVar1 = gckKERNEL_QueryVideoMemory(param_1,param_3);
    break;
  case 1:
    uVar1 = gckHARDWARE_QueryChipIdentity(*(undefined4 *)(param_1 + 0xc),param_3 + 8);
    break;
  case 2:
    uStack_44 = param_3[8];
    uVar1 = gckOS_AllocateNonPagedMemory
                      (*(undefined4 *)(param_1 + 4),param_2,&uStack_44,&uStack_48,&uStack_40);
    if (-1 < (int)uVar1) {
      param_3[8] = uStack_44;
      param_3[9] = 0;
      param_3[0xd] = 0;
      param_3[0xc] = uStack_40;
      iVar8 = gckKERNEL_AllocateIntegerId
                        (*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x80),uStack_48,&puStack_2c);
      if (iVar8 < 0) {
        puStack_2c = (undefined4 *)0x0;
      }
      param_3[10] = puStack_2c;
      puVar4 = (undefined4 *)0x0;
      if (iVar8 >= 0) {
        puVar4 = puStack_2c;
      }
      gckKERNEL_AddProcessDB(param_1,uStack_34,3,uStack_40,puVar4,uStack_44);
    }
    break;
  case 3:
    uVar1 = param_3[10];
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
    uVar2 = *puVar4;
    gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
    if ((uVar1 == 0) || ((uint)puVar4[3] < uVar1)) {
      uVar5 = 0;
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    else {
      uVar5 = *(undefined4 *)(puVar4[1] + (uVar1 - 1) * 4);
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    uStack_48 = uVar5;
    gckKERNEL_RemoveProcessDB(param_1,uStack_34,3,param_3[0xc]);
    uVar1 = gckOS_UnmapUserLogical(*(undefined4 *)(param_1 + 4),uStack_48,param_3[8],param_3[0xc]);
    if ((-1 < (int)uVar1) &&
       (uVar1 = gckOS_FreeNonPagedMemory
                          (*(undefined4 *)(param_1 + 4),param_3[8],uStack_48,param_3[0xc]),
       -1 < (int)uVar1)) {
      uVar10 = param_3[10];
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar2 = *puVar4;
      gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
      if ((uVar10 == 0) || ((uint)puVar4[3] < uVar10)) {
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
      else {
        *(undefined4 *)(puVar4[1] + (uVar10 - 1) * 4) = 0;
        iVar8 = puVar4[5];
        puVar4[5] = iVar8 + 1;
        if (iVar8 == 0) {
          puVar4[4] = uVar10 - 1;
        }
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
    }
    break;
  case 4:
    uStack_44 = param_3[8];
    uVar1 = gckOS_AllocateContiguous
                      (*(undefined4 *)(param_1 + 4),param_2,&uStack_44,&uStack_48,&uStack_40);
    if (-1 < (int)uVar1) {
      param_3[9] = 0;
      param_3[0xd] = 0;
      param_3[8] = uStack_44;
      param_3[0xc] = uStack_40;
      iVar8 = gckKERNEL_AllocateIntegerId
                        (*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x80),uStack_48,&puStack_2c);
      puVar4 = (undefined4 *)0x0;
      if (-1 < iVar8) {
        puVar4 = puStack_2c;
      }
      param_3[0xb] = puVar4;
      uVar1 = gckHARDWARE_ConvertLogical(*(undefined4 *)(param_1 + 0xc),uStack_40,1,param_3 + 10);
      if (-1 < (int)uVar1) {
        gckKERNEL_AddProcessDB(param_1,uStack_34,4,uStack_40,param_3[0xb],uStack_44);
      }
    }
    break;
  case 5:
    uVar1 = param_3[10];
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
    uVar2 = *puVar4;
    gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
    if ((uVar1 == 0) || ((uint)puVar4[3] < uVar1)) {
      uVar5 = 0;
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    else {
      uVar5 = *(undefined4 *)(puVar4[1] + (uVar1 - 1) * 4);
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    uStack_48 = uVar5;
    gckKERNEL_RemoveProcessDB(param_1,uStack_34,4,param_3[0xc]);
    uVar1 = gckOS_UnmapUserLogical(*(undefined4 *)(param_1 + 4),uStack_48,param_3[8],param_3[0xc]);
    if ((-1 < (int)uVar1) &&
       (uVar1 = gckOS_FreeContiguous(*(undefined4 *)(param_1 + 4),uStack_48,param_3[0xc],param_3[8])
       , -1 < (int)uVar1)) {
      uVar10 = param_3[10];
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar2 = *puVar4;
      gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
      if ((uVar10 == 0) || ((uint)puVar4[3] < uVar10)) {
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
      else {
        *(undefined4 *)(puVar4[1] + (uVar10 - 1) * 4) = 0;
        iVar8 = puVar4[5];
        puVar4[5] = iVar8 + 1;
        if (iVar8 == 0) {
          puVar4[4] = uVar10 - 1;
        }
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
    }
    break;
  case 6:
    uVar1 = 0xfffffff3;
    break;
  case 7:
    uVar1 = gckKERNEL_AllocateLinearMemory
                      (param_1,uStack_34,param_3 + 0xc,param_3[8],param_3[9],param_3[10],
                       param_3[0xb],param_3 + 0xd);
    break;
  case 8:
    uVar2 = param_3[8];
    uVar1 = gckVIDMEM_HANDLE_Lookup(param_1,uStack_34,uVar2,&puStack_2c);
    if ((-1 < (int)uVar1) &&
       (uVar1 = gckKERNEL_RemoveProcessDB
                          (param_1,uStack_34,puStack_2c[5] << 0x10 | puStack_2c[4] << 8 | 1,uVar2),
       -1 < (int)uVar1)) {
      uVar1 = 0;
      gckVIDMEM_HANDLE_Dereference(param_1,uStack_34,uVar2);
      gckVIDMEM_NODE_Dereference(param_1,puStack_2c);
    }
    break;
  case 9:
    uStack_48 = param_3[8];
    uVar1 = gckKERNEL_MapMemory(param_1,uStack_48,param_3[10],&uStack_40);
    if (-1 < (int)uVar1) {
      param_3[0xc] = uStack_40;
      param_3[0xd] = 0;
      gckKERNEL_AddProcessDB(param_1,uStack_34,9,uStack_40,uStack_48,param_3[10]);
    }
    break;
  case 10:
    uStack_48 = param_3[8];
    gckKERNEL_RemoveProcessDB(param_1,uStack_34,9,param_3[0xc]);
    uVar1 = gckKERNEL_UnmapMemory(param_1,uStack_48,param_3[10],param_3[0xc]);
    break;
  case 0xb:
    uVar1 = gckOS_MapUserMemory(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3[8]
                                ,param_3[10],param_3[0xc],&uStack_3c,param_3 + 0xf);
    if (-1 < (int)uVar1) {
      iVar8 = gckKERNEL_AllocateIntegerId
                        (*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x80),uStack_3c,&puStack_2c);
      if (iVar8 < 0) {
        puStack_2c = (undefined4 *)0x0;
      }
      param_3[0xe] = puStack_2c;
      gckKERNEL_AddProcessDB(param_1,uStack_34,10);
    }
    break;
  case 0xc:
    uVar1 = param_3[0xc];
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
    uVar5 = param_3[0xd];
    uVar2 = *puVar4;
    gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
    if ((uVar1 == 0) || ((uint)puVar4[3] < uVar1)) {
      uVar3 = 0;
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    else {
      uVar3 = *(undefined4 *)(puVar4[1] + (uVar1 - 1) * 4);
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    uStack_3c = uVar3;
    gckKERNEL_RemoveProcessDB(param_1,uStack_34,10,param_3[0xc]);
    uVar1 = gckOS_UnmapUserMemory
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3[8],
                       param_3[10],uStack_3c,uVar5);
    if (-1 < (int)uVar1) {
      uVar10 = param_3[0xc];
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar2 = *puVar4;
      gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
      if ((uVar10 == 0) || ((uint)puVar4[3] < uVar10)) {
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
      else {
        *(undefined4 *)(puVar4[1] + (uVar10 - 1) * 4) = 0;
        iVar8 = puVar4[5];
        puVar4[5] = iVar8 + 1;
        if (iVar8 == 0) {
          puVar4[4] = uVar10 - 1;
        }
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
    }
    break;
  case 0xd:
    uVar1 = gckKERNEL_LockVideoMemory
                      (param_1,*(undefined4 *)(param_1 + 8),uStack_34,param_2,param_3);
    break;
  case 0xe:
    uVar1 = gckVIDMEM_HANDLE_Lookup(param_1,uStack_34,param_3[8],&puStack_2c);
    if (-1 < (int)uVar1) {
      uVar1 = gckVIDMEM_Unlock(param_1,puStack_2c,param_3[10],param_3 + 0xb);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
    break;
  case 0xf:
    uVar1 = gckEVENT_Commit(*(undefined4 *)(param_1 + 0x14),param_3[8]);
    break;
  case 0x10:
    switch(param_3[8]) {
    case 0:
      uVar1 = gckOS_CreateUserSignal(*(undefined4 *)(param_1 + 4),param_3[10],param_3 + 9);
      if (-1 < (int)uVar1) {
        gckKERNEL_AddProcessDB(param_1,uStack_34,5,param_3[9],0,0);
      }
      break;
    case 1:
    case 5:
      gckKERNEL_RemoveProcessDB(param_1,uStack_34,5,param_3[9]);
      uVar1 = gckOS_DestroyUserSignal(*(undefined4 *)(param_1 + 4),param_3[9]);
      break;
    case 2:
      uVar1 = gckOS_SignalUserSignal(*(undefined4 *)(param_1 + 4),param_3[9],param_3[0xc]);
      break;
    case 3:
      uVar1 = gckOS_WaitUserSignal(*(undefined4 *)(param_1 + 4),param_3[9],param_3[0xb]);
      break;
    case 4:
      uVar1 = gckOS_MapSignal(*(undefined4 *)(param_1 + 4),param_3[9],uStack_34,&iStack_30);
      if (-1 < (int)uVar1) {
        gckKERNEL_AddProcessDB(param_1,uStack_34,5,param_3[9],0,0);
      }
      break;
    default:
switchD_c0572bc8_default:
      param_3[2] = 0xffffffff;
      return 0xffffffff;
    }
    break;
  default:
    uVar1 = 0xffffffff;
    break;
  case 0x13:
    uVar1 = param_3[8];
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    if (uVar1 == 0 && param_3[9] == 0) {
      uVar5 = 0;
    }
    else {
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar3 = *puVar4;
      gckOS_AcquireMutex(uVar3,puVar4[2],0xffffffff);
      if ((uVar1 == 0) || ((uint)puVar4[3] < uVar1)) {
        uVar5 = 0;
        gckOS_ReleaseMutex(uVar3,puVar4[2]);
      }
      else {
        uVar5 = *(undefined4 *)(puVar4[1] + (uVar1 - 1) * 4);
        gckOS_ReleaseMutex(uVar3,puVar4[2]);
      }
    }
    uVar1 = gckCOMMAND_Commit(uVar2,uVar5,param_3[10],param_3[0xc],param_3[0xe],uStack_34);
    break;
  case 0x14:
    uVar1 = gckCOMMAND_Stall(*(undefined4 *)(param_1 + 0x10),0);
    break;
  case 0x15:
    uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88),0xffffffff);
    if ((int)uVar1 < 0) break;
    uVar1 = gckHARDWARE_QueryPowerManagementState(*(undefined4 *)(param_1 + 0xc),&puStack_2c);
    if ((int)uVar1 < 0) goto LAB_c0572784;
    if (puStack_2c != (undefined4 *)0x0) goto LAB_c057276e;
    uVar1 = gckOS_ReadRegisterEx
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3[8],
                       param_3 + 9);
joined_r0xc0572f66:
    if ((int)uVar1 < 0) goto LAB_c0572784;
    goto LAB_c0572772;
  case 0x16:
    uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88),0xffffffff);
    if ((int)uVar1 < 0) break;
    uVar1 = gckHARDWARE_QueryPowerManagementState(*(undefined4 *)(param_1 + 0xc),&puStack_2c);
    if ((int)uVar1 < 0) goto LAB_c0572784;
    if (puStack_2c == (undefined4 *)0x0) {
      uVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_3[8],
                         param_3[9]);
      goto joined_r0xc0572f66;
    }
LAB_c057276e:
    param_3[9] = 0;
LAB_c0572772:
    uVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88));
    if ((int)uVar1 < 0) {
LAB_c0572784:
      param_3[2] = uVar1;
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88));
      return uVar1;
    }
    break;
  case 0x17:
    uVar1 = 0;
    param_3[8] = *(undefined4 *)(param_1 + 0x24);
    break;
  case 0x18:
    iVar8 = *(int *)(param_1 + 0xc);
    uVar1 = 0xfffffff3;
    if (*(int *)(iVar8 + 0x5e8) == 0) break;
    *(undefined4 *)(param_1 + 0x24) = param_3[8];
    if (*(int *)(iVar8 + 0x10) == 0x1500) {
      if (*(int *)(iVar8 + 0x14) == 0x5246) goto LAB_c0572c78;
    }
    else if ((*(int *)(iVar8 + 0x10) == 0x3000) && (*(int *)(iVar8 + 0x14) == 0x5450)) {
LAB_c0572c78:
      uVar1 = gckHARDWARE_InitProfiler();
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
      break;
    }
    goto LAB_c0572370;
  case 0x19:
    uVar1 = param_3[8];
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = *puVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    gckOS_AcquireMutex(uVar5,puVar4[2],0xffffffff);
    if ((uVar1 == 0) || ((uint)puVar4[3] < uVar1)) {
      uVar6 = 0;
      gckOS_ReleaseMutex(uVar5,puVar4[2]);
    }
    else {
      uVar6 = *(undefined4 *)(puVar4[1] + (uVar1 - 1) * 4);
      gckOS_ReleaseMutex(uVar5,puVar4[2]);
    }
    uVar1 = gckHARDWARE_QueryContextProfile(uVar3,uVar2,uVar6,param_3 + 9);
    break;
  case 0x1a:
    uVar1 = gckHARDWARE_ProfileEngine2D(*(undefined4 *)(param_1 + 0xc),param_3[8]);
    break;
  case 0x1b:
    uVar1 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(param_1 + 0xc),param_3[8]);
    break;
  case 0x1c:
    param_3[9] = 0;
    uVar1 = gckHARDWARE_QueryPowerManagementState(*(undefined4 *)(param_1 + 0xc),param_3 + 8);
    if (-1 < (int)uVar1) {
      uVar1 = gckHARDWARE_QueryIdle(*(undefined4 *)(param_1 + 0xc),param_3 + 9);
    }
    break;
  case 0x1d:
    uVar1 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 4),param_3 + 8);
    break;
  case 0x1f:
    uVar1 = gckKERNEL_QuerySettings(param_1,param_3 + 8);
    break;
  case 0x20:
    uVar1 = gckHARDWARE_Reset(*(undefined4 *)(param_1 + 0xc));
    break;
  case 0x22:
    if (param_3[8] != 0) {
      gckOS_SetDebugLevel(param_3[9]);
      gckOS_SetDebugZones(param_3[10],param_3[0xb]);
    }
    if (*(char *)(param_3 + 0xe) != '\0') {
      if (param_3[0xc] == 0) {
        gckOS_CopyPrint(param_3 + 0xe);
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        gckOS_DumpBuffer(*(undefined4 *)(param_1 + 4),param_3 + 0xe,param_3[0xd],5,1);
      }
      break;
    }
    goto LAB_c0572370;
  case 0x23:
    uStack_40 = param_3[0xc];
    if ((param_3[0x10] == 0) ||
       ((uVar1 = gckVIDMEM_HANDLE_Lookup(param_1,uStack_34,param_3[0x10],&puStack_2c),
        -1 < (int)uVar1 &&
        (((**(int **)*puStack_2c != 0x4d454d56 && (((undefined4 *)*puStack_2c)[1] == 0)) ||
         (uVar1 = gckOS_UserLogicalToPhysical(*(undefined4 *)(param_1 + 4),uStack_40,&uStack_28),
         -1 < (int)uVar1)))))) {
      uStack_44 = param_3[0xe];
      switch(param_3[8]) {
      case 1:
        uVar1 = gckOS_CacheClean(*(undefined4 *)(param_1 + 4),uStack_34,uStack_48,uStack_24,
                                 uStack_28,uStack_24,uStack_40,uStack_44);
        break;
      case 2:
        uVar1 = gckOS_CacheInvalidate
                          (*(undefined4 *)(param_1 + 4),uStack_34,uStack_48,uStack_24,uStack_28,
                           uStack_24,uStack_40,uStack_44);
        break;
      case 3:
        uVar1 = gckOS_CacheFlush(*(undefined4 *)(param_1 + 4),uStack_34,uStack_48,uStack_24,
                                 uStack_28,uStack_24,uStack_40,uStack_44);
        break;
      case 4:
        uVar1 = gckOS_MemoryBarrier(*(undefined4 *)(param_1 + 4),uStack_40);
        break;
      default:
        goto switchD_c0572bc8_default;
      }
    }
    break;
  case 0x24:
    if ((7 < (uint)param_3[8]) || (param_3[9] != 2)) {
      uVar1 = 0xffffffff;
      param_3[10] = 0;
      break;
    }
    param_1 = param_1 + param_3[8] * 0x10;
    uVar7 = *(uint *)(param_1 + 0x48);
    uVar11 = *(uint *)(param_1 + 0x4c);
    uVar1 = *(uint *)(param_1 + 0x40);
    uVar10 = *(uint *)(param_1 + 0x44);
    bVar12 = uVar10 <= uVar11;
    if (uVar11 == uVar10) {
      bVar12 = uVar1 <= uVar7;
    }
    if ((!bVar12) ||
       (uVar10 = (uVar11 - uVar10) - (uint)(uVar7 < uVar1), param_3[10] = uVar7 - uVar1,
       (int)uVar10 < 0 || ((int)(uVar7 - uVar1) < 0 || (uVar10 & 0x7fffffff) != 0))) {
      uVar1 = 0xffffffe9;
      param_3[10] = 0;
      break;
    }
    goto LAB_c0572370;
  case 0x25:
    uVar1 = gckKERNEL_QueryDatabase(param_1,uStack_34,param_3);
    break;
  case 0x26:
    param_3[10] = 0xb;
    param_3[8] = 5;
    param_3[9] = 0;
    param_3[0xb] = 0x8299;
    break;
  case 0x27:
    param_3[8] = 1;
    param_3[9] = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0);
    break;
  case 0x28:
    uVar1 = gckCOMMAND_Attach(*(undefined4 *)(param_1 + 0x10),&uStack_38,&uStack_44,param_3 + 0xc,
                              uStack_34);
    if (-1 < (int)uVar1) {
      param_3[0xb] = 0;
      param_3[10] = uStack_44;
      iVar8 = gckKERNEL_AllocateIntegerId
                        (*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x80),uStack_38,&puStack_2c);
      if (iVar8 < 0) {
        puStack_2c = (undefined4 *)0x0;
      }
      param_3[8] = puStack_2c;
      if (param_3[0xd] == 1) {
        gckCONTEXT_MapBuffer(uStack_38,param_3 + 0xe,param_3 + 0x10,param_3 + 0x14);
        puStack_2c = (undefined4 *)param_3[8];
      }
      gckKERNEL_AddProcessDB(param_1,uStack_34,7,puStack_2c,0,0);
    }
    break;
  case 0x29:
    gckKERNEL_RemoveProcessDB(param_1,uStack_34,7,param_3[8]);
    uVar1 = param_3[8];
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *puVar4;
    gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
    if ((uVar1 == 0) || ((uint)puVar4[3] < uVar1)) {
      uVar3 = 0;
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    else {
      uVar3 = *(undefined4 *)(puVar4[1] + (uVar1 - 1) * 4);
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    uVar1 = gckCOMMAND_Detach(uVar5,uVar3);
    if (-1 < (int)uVar1) {
      uVar10 = param_3[8];
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar2 = *puVar4;
      gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
      if ((uVar10 == 0) || ((uint)puVar4[3] < uVar10)) {
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
      else {
        *(undefined4 *)(puVar4[1] + (uVar10 - 1) * 4) = 0;
        iVar8 = puVar4[5];
        puVar4[5] = iVar8 + 1;
        if (iVar8 == 0) {
          puVar4[4] = uVar10 - 1;
        }
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
    }
    break;
  case 0x2a:
    uVar1 = param_3[8];
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
    uVar2 = *puVar4;
    gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
    if ((uVar1 == 0) || ((uint)puVar4[3] < uVar1)) {
      uVar5 = 0;
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    else {
      uVar5 = *(undefined4 *)(puVar4[1] + (uVar1 - 1) * 4);
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    param_3[8] = uVar5;
    param_3[9] = 0;
    uVar1 = gckEVENT_Compose(*(undefined4 *)(param_1 + 0x14),param_3 + 8);
    break;
  case 0x2b:
    *(undefined4 *)(param_1 + 0xc0) = param_3[8];
    break;
  case 0x2c:
    uVar1 = gckHARDWARE_GetFrameInfo(*(undefined4 *)(param_1 + 0xc),param_3[8]);
    break;
  case 0x2f:
    gckOS_PrintN(0,"**************************\n");
    gckOS_PrintN(0,"***   GPU DRV CONFIG   ***\n");
    gckOS_PrintN(0,"**************************\n");
    gckOS_Print("Galcore version %d.%d.%d.%d\n",5,0,0xb,0x8299);
    gckOS_DumpParam();
    uVar1 = gckHARDWARE_QueryPowerManagementState(*(undefined4 *)(param_1 + 0xc),&puStack_2c);
    if (-1 < (int)uVar1) {
      if (puStack_2c == (undefined4 *)0x0) {
        param_3[9] = 1;
        gckHARDWARE_DumpGPUState(*(undefined4 *)(param_1 + 0xc));
        gckCOMMAND_DumpExecutingBuffer(*(undefined4 *)(param_1 + 0x10));
        gckEVENT_Dump(*(undefined4 *)(param_1 + 0x14));
        gckKERNEL_DumpProcessDB(param_1);
      }
      else {
        uVar1 = 0xb;
        param_3[9] = 0;
        gckOS_Print("[galcore]: Can\'t dump state if GPU isn\'t POWER ON.");
      }
    }
    break;
  case 0x30:
    break;
  case 0x31:
    uStack_44 = param_3[8];
    uVar1 = gckKERNEL_AllocateVirtualCommandBuffer(param_1,param_2,&uStack_44,&uStack_48,&uStack_40)
    ;
    if (-1 < (int)uVar1) {
      param_3[8] = uStack_44;
      param_3[9] = 0;
      param_3[0xd] = 0;
      param_3[0xc] = uStack_40;
      iVar8 = gckKERNEL_AllocateIntegerId
                        (*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x80),uStack_48,&puStack_2c);
      if (iVar8 < 0) {
        puStack_2c = (undefined4 *)0x0;
      }
      param_3[10] = puStack_2c;
      puVar4 = (undefined4 *)0x0;
      if (iVar8 >= 0) {
        puVar4 = puStack_2c;
      }
      gckKERNEL_AddProcessDB(param_1,uStack_34,2,uStack_40,puVar4,uStack_44);
    }
    break;
  case 0x32:
    uVar1 = param_3[10];
    puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
    uVar2 = *puVar4;
    gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
    if ((uVar1 == 0) || ((uint)puVar4[3] < uVar1)) {
      puVar9 = (undefined4 *)0x0;
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    else {
      puVar9 = *(undefined4 **)(puVar4[1] + (uVar1 - 1) * 4);
      gckOS_ReleaseMutex(uVar2,puVar4[2]);
    }
    gckKERNEL_RemoveProcessDB(param_1,uStack_34,2,param_3[0xc]);
    uVar1 = gckOS_DestroyUserVirtualMapping
                      (*(undefined4 *)(param_1 + 4),*puVar9,param_3[8],param_3[0xc]);
    if ((-1 < (int)uVar1) &&
       (uVar1 = gckKERNEL_DestroyVirtualCommandBuffer(param_1,param_3[8],puVar9,param_3[0xc]),
       -1 < (int)uVar1)) {
      uVar10 = param_3[10];
      puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar2 = *puVar4;
      gckOS_AcquireMutex(uVar2,puVar4[2],0xffffffff);
      if ((uVar10 == 0) || ((uint)puVar4[3] < uVar10)) {
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
      else {
        *(undefined4 *)(puVar4[1] + (uVar10 - 1) * 4) = 0;
        iVar8 = puVar4[5];
        puVar4[5] = iVar8 + 1;
        if (iVar8 == 0) {
          puVar4[4] = uVar10 - 1;
        }
        gckOS_ReleaseMutex(uVar2,puVar4[2]);
      }
    }
    break;
  case 0x33:
    uVar1 = gckHARDWARE_SetFscaleValue(*(undefined4 *)(param_1 + 0xc),param_3[8]);
    break;
  case 0x34:
    uVar1 = gckHARDWARE_GetFscaleValue
                      (*(undefined4 *)(param_1 + 0xc),param_3 + 8,param_3 + 9,param_3 + 10);
    break;
  case 0x35:
    uVar1 = gckVIDMEM_NODE_Name(param_1,param_3[8],param_3 + 9);
    break;
  case 0x36:
    uVar1 = gckVIDMEM_NODE_Import(param_1,param_3[8],param_3 + 9);
    if (-1 < (int)uVar1) {
      uVar1 = gckKERNEL_AddProcessDB(param_1,uStack_34,1,param_3[9],0,0);
    }
    break;
  case 0x37:
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    param_3[8] = *(undefined4 *)(param_1 + 0x38);
    param_3[9] = uVar2;
    break;
  case 0x3e:
    switch(param_3[8]) {
    case 0:
      puStack_2c = (undefined4 *)param_3[0xe];
      uVar1 = gckKERNEL_CreateShBuffer(param_1,puStack_2c,&iStack_30);
      if (-1 < (int)uVar1) {
        param_3[0xb] = 0;
        param_3[10] = iStack_30;
        gckKERNEL_AddProcessDB(param_1,uStack_34,0xc,iStack_30,0,0);
      }
      break;
    case 1:
      iStack_30 = param_3[10];
      uVar1 = gckKERNEL_RemoveProcessDB(param_1,uStack_34,0xc);
      if (-1 < (int)uVar1) {
        uVar1 = gckKERNEL_DestroyShBuffer(param_1,iStack_30);
      }
      break;
    case 2:
      iStack_30 = param_3[10];
      uVar1 = gckKERNEL_MapShBuffer(param_1);
      if (-1 < (int)uVar1) {
        gckKERNEL_AddProcessDB(param_1,uStack_34,0xc,iStack_30,0,0);
      }
      break;
    case 3:
      iStack_30 = param_3[10];
      puStack_2c = (undefined4 *)param_3[0xe];
      uVar1 = gckKERNEL_WriteShBuffer(param_1,iStack_30,param_3[0xc]);
      break;
    case 4:
      iStack_30 = param_3[10];
      puStack_2c = (undefined4 *)param_3[0xe];
      uVar1 = gckKERNEL_ReadShBuffer(param_1,iStack_30,param_3[0xc],puStack_2c,&puStack_2c);
      if (-1 < (int)uVar1) {
        param_3[0xe] = puStack_2c;
      }
      break;
    default:
      uVar1 = 0xffffffff;
    }
    break;
  case 0x3f:
    iVar8 = param_3[8];
    uVar1 = gckHARDWARE_SetPowerManagement(*(undefined4 *)(param_1 + 0xc),iVar8);
    if ((int)uVar1 < 0) break;
    if (iVar8 == 0) {
      uVar1 = gckHARDWARE_SetPowerManagementState(*(undefined4 *)(param_1 + 0xc),0);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
      break;
    }
LAB_c0572370:
    uVar1 = 0;
    break;
  case 0x40:
    uVar1 = gckVIDMEM_NODE_GetFd(param_1,param_3[8],param_3 + 9);
    break;
  case 0x41:
    iStack_30 = 0;
    uVar1 = gckVIDMEM_ConstructVirtualFromUserMemory(param_1,param_3 + 0xc,&iStack_30);
    if (((-1 < (int)uVar1) &&
        (uVar1 = gckVIDMEM_NODE_Allocate(param_1,iStack_30,6,7,&puStack_2c), -1 < (int)uVar1)) &&
       (uVar1 = gckKERNEL_AddProcessDB
                          (param_1,uStack_34,0x80601,puStack_2c,0,*(undefined4 *)(iStack_30 + 0xc)),
       -1 < (int)uVar1)) {
      uVar1 = 0;
      param_3[10] = puStack_2c;
    }
  }
switchD_c05721b0_caseD_30:
  param_3[2] = uVar1;
  return uVar1;
}
