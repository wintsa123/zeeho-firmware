// 功能：功能未能确认；可见对 gckEVENT_AllocateRecord、gckOS_MemCopy 的调用。
// 名称：gckEVENT_Signal
// 地址：0xc0577638
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckEVENT_Signal(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puStack_15c;
  int aiStack_158 [8];
  int iStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;

  if (param_2 == 0) {
    return -1;
  }
  aiStack_158[0] = 0x11;
  uStack_134 = 0;
  puStack_15c = (undefined4 *)0x0;
  uStack_130 = 0;
  uStack_12c = 0;
  uStack_128 = 0;
  uStack_124 = 0;
  if ((param_3 & 0xfffffffb) != 0) {
    return -1;
  }
  uVar6 = *(undefined4 *)(param_1 + 8);
  iStack_138 = param_2;
  iVar1 = gckEVENT_AllocateRecord(param_1,0,&puStack_15c);
  if (iVar1 < 0) goto LAB_c05776ee;
  *puStack_15c = 0;
  puStack_15c[0x53] = 1;
  gckOS_MemCopy(puStack_15c + 2,aiStack_158,0x140);
  iVar1 = gckOS_GetProcessID(puStack_15c + 0x52);
  if (iVar1 < 0) goto LAB_c05776ee;
  puVar4 = puStack_15c;
  if (puStack_15c == (undefined4 *)0x0) {
    return -1;
  }
  do {
    if (puVar4[2] == 0x11) {
      gckOS_SignalSetHardware
                (*(undefined4 *)(param_1 + 4),puVar4[10],
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
    }
    if (puVar4[0x53] == 0) {
      uVar3 = puVar4[2];
      if (uVar3 < 0xf) {
        switch(uVar3) {
        case 3:
          gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar4[0x52],3,puVar4[0xe]);
          break;
        case 5:
          gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar4[0x52],4,puVar4[0xe]);
          break;
        case 0xc:
          gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar4[0x52],10,puVar4[0xe]);
          break;
        case 0xe:
          gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar4[0x52],6,puVar4[10]);
        }
      }
      else if (uVar3 == 0x32) {
        gckKERNEL_RemoveProcessDB(*(undefined4 *)(param_1 + 8),puVar4[0x52],2,puVar4[0xe]);
      }
    }
    puVar4 = (undefined4 *)*puVar4;
  } while (puVar4 != (undefined4 *)0x0);
  iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448),
                             0xffffffff);
  if (iVar1 < 0) goto LAB_c05776ee;
  iVar1 = *(int *)(param_1 + 0x3dc);
  if ((iVar1 == 0) || (*(uint *)(iVar1 + 8) < param_3)) {
    iVar1 = *(int *)(param_1 + 0x3e0);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(iVar1 + 0x14);
      *(uint *)(iVar1 + 8) = param_3;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      if (*(int *)(param_1 + 0x3dc) == 0) {
        *(int *)(param_1 + 0x3d8) = iVar1;
        *(int *)(param_1 + 0x3dc) = iVar1;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x3dc) + 0x14) = iVar1;
        *(int *)(param_1 + 0x3dc) = iVar1;
      }
      goto LAB_c057776c;
    }
    iVar1 = -0x10;
  }
  else {
LAB_c057776c:
    if (*(int *)(iVar1 + 0xc) == 0) {
      *(undefined4 **)(iVar1 + 0xc) = puStack_15c;
      *(undefined4 **)(iVar1 + 0x10) = puStack_15c;
    }
    else {
      **(undefined4 **)(iVar1 + 0x10) = puStack_15c;
      *(undefined4 **)(iVar1 + 0x10) = puStack_15c;
    }
    if (aiStack_158[0] == 5) {
LAB_c057781a:
      uVar5 = *(undefined4 *)(param_1 + 4);
      uVar6 = gckKERNEL_QueryPointerFromName(uVar6,uStack_130);
      iVar1 = gckOS_UnmapUserLogical(uVar5,uVar6,iStack_138,uStack_128);
joined_r0xc057785a:
      if (iVar1 < 0) goto LAB_c05776e4;
    }
    else if (aiStack_158[0] == 0x32) {
      puVar4 = (undefined4 *)gckKERNEL_QueryPointerFromName(uVar6,uStack_130);
      if (puVar4[1] != 0) {
        iVar1 = gckOS_DestroyUserVirtualMapping
                          (*(undefined4 *)(param_1 + 4),*puVar4,iStack_138,uStack_128);
        goto joined_r0xc057785a;
      }
    }
    else if (aiStack_158[0] == 3) goto LAB_c057781a;
    iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448));
    if (-1 < iVar1) {
      return 0;
    }
  }
LAB_c05776e4:
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448));
LAB_c05776ee:
  puVar4 = puStack_15c;
  if (puStack_15c == (undefined4 *)0x0) {
    return iVar1;
  }
  iVar2 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4),
                             0xffffffff);
  if (iVar2 < 0) {
    return iVar1;
  }
  *puVar4 = *(undefined4 *)(param_1 + 0x3cc);
  *(undefined4 **)(param_1 + 0x3cc) = puVar4;
  *(int *)(param_1 + 0x3d0) = *(int *)(param_1 + 0x3d0) + 1;
  iVar2 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
  if (iVar2 < 0) {
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
    return iVar1;
  }
  return iVar1;
}
