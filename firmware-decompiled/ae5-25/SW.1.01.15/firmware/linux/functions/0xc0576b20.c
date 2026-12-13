// 功能：功能未能确认；可见对 gckEVENT_AllocateRecord、gckOS_MemCopy 的调用。
// 名称：gckEVENT_AddList
// 地址：0xc0576b20
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckEVENT_AddList(int param_1,int *param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puStack_28;
  undefined4 uStack_24;

  puStack_28 = (undefined4 *)0x0;
  if ((param_2 == (int *)0x0) || ((param_3 & 0xfffffffb) != 0)) {
    return -1;
  }
  uVar7 = *(undefined4 *)(param_1 + 8);
  iVar2 = gckEVENT_AllocateRecord(param_1,param_4,&puStack_28);
  if (iVar2 < 0) goto LAB_c0576bc0;
  *puStack_28 = 0;
  puStack_28[0x53] = param_5;
  gckOS_MemCopy(puStack_28 + 2,param_2,0x140);
  iVar2 = gckOS_GetProcessID(puStack_28 + 0x52);
  if (iVar2 < 0) goto LAB_c0576bc0;
  puVar5 = puStack_28;
  if (puStack_28 == (undefined4 *)0x0) {
    return -1;
  }
  do {
    if (puVar5[2] == 0x11) {
      gckOS_SignalSetHardware
                (*(undefined4 *)(param_1 + 4),puVar5[10],
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
    }
    if (puVar5[0x53] == 0) {
      uVar4 = puVar5[2];
      if (uVar4 < 0xf) {
        switch(uVar4) {
        case 3:
          gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar5[0x52],3,puVar5[0xe]);
          break;
        case 5:
          gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar5[0x52],4,puVar5[0xe]);
          break;
        case 0xc:
          gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar5[0x52],10,puVar5[0xe]);
          break;
        case 0xe:
          gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar5[0x52],6,puVar5[10]);
        }
      }
      else if (uVar4 == 0x32) {
        gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar5[0x52],2,puVar5[0xe]);
      }
    }
    puVar1 = puStack_28;
    puVar5 = (undefined4 *)*puVar5;
  } while (puVar5 != (undefined4 *)0x0);
  if ((param_5 == 0) && (*param_2 == 0xe)) {
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar3 = param_2[8];
    iVar2 = gckVIDMEM_HANDLE_Lookup(uVar6,puStack_28[0x52],iVar3,&uStack_24);
    if (iVar2 < 0) {
      iVar2 = 0;
      goto LAB_c0576bc0;
    }
    puVar1[10] = uStack_24;
    puVar1[0xb] = 0;
    gckVIDMEM_HANDLE_Dereference(uVar6,puVar1[0x52],iVar3);
  }
  iVar2 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448),
                             0xffffffff);
  if (iVar2 < 0) goto LAB_c0576bc0;
  iVar2 = *(int *)(param_1 + 0x3dc);
  if ((iVar2 == 0) || (*(uint *)(iVar2 + 8) < param_3)) {
    iVar2 = *(int *)(param_1 + 0x3e0);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(iVar2 + 0x14);
      *(uint *)(iVar2 + 8) = param_3;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      if (*(int *)(param_1 + 0x3dc) == 0) {
        *(int *)(param_1 + 0x3d8) = iVar2;
        *(int *)(param_1 + 0x3dc) = iVar2;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x3dc) + 0x14) = iVar2;
        *(int *)(param_1 + 0x3dc) = iVar2;
      }
      goto LAB_c0576c4a;
    }
    iVar2 = -0x10;
  }
  else {
LAB_c0576c4a:
    if (*(int *)(iVar2 + 0xc) == 0) {
      *(undefined4 **)(iVar2 + 0xc) = puStack_28;
      *(undefined4 **)(iVar2 + 0x10) = puStack_28;
    }
    else {
      **(undefined4 **)(iVar2 + 0x10) = puStack_28;
      *(undefined4 **)(iVar2 + 0x10) = puStack_28;
    }
    iVar2 = *param_2;
    if (iVar2 == 5) {
LAB_c0576cf8:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar7 = gckKERNEL_QueryPointerFromName(uVar7,param_2[10]);
      iVar2 = gckOS_UnmapUserLogical(uVar6,uVar7,param_2[8],param_2[0xc]);
joined_r0xc0576d38:
      if (iVar2 < 0) goto LAB_c0576bb6;
    }
    else if (iVar2 == 0x32) {
      puVar5 = (undefined4 *)gckKERNEL_QueryPointerFromName(uVar7,param_2[10]);
      if (puVar5[1] != 0) {
        iVar2 = gckOS_DestroyUserVirtualMapping
                          (*(undefined4 *)(param_1 + 4),*puVar5,param_2[8],param_2[0xc]);
        goto joined_r0xc0576d38;
      }
    }
    else if (iVar2 == 3) goto LAB_c0576cf8;
    iVar2 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448));
    if (-1 < iVar2) {
      return 0;
    }
  }
LAB_c0576bb6:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448));
LAB_c0576bc0:
  puVar5 = puStack_28;
  if ((puStack_28 != (undefined4 *)0x0) &&
     (iVar3 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4),
                                 0xffffffff), -1 < iVar3)) {
    *puVar5 = *(undefined4 *)(param_1 + 0x3cc);
    *(undefined4 **)(param_1 + 0x3cc) = puVar5;
    *(int *)(param_1 + 0x3d0) = *(int *)(param_1 + 0x3d0) + 1;
    iVar3 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
    if (iVar3 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
    }
  }
  return iVar2;
}
