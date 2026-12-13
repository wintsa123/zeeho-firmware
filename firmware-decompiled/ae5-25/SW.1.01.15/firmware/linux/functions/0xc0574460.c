// 功能：功能未能确认；可见对 gckOS_Print、gckOS_ReadRegisterEx 的调用。
// 名称：gckCOMMAND_DumpExecutingBuffer
// 地址：0xc0574460
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckCOMMAND_DumpExecutingBuffer(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcStack_60;
  char *pcStack_5c;
  undefined4 *puStack_58;
  uint uStack_54;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar10 = *(int *)(param_1 + 4);
  uVar11 = *(undefined4 *)(param_1 + 8);
  iVar8 = 0;
  iVar6 = *(int *)(iVar10 + 0xc);
  puStack_58 = (undefined4 *)0x0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  gckOS_Print("**************************\n");
  gckOS_Print("**** COMMAND BUF DUMP ****\n");
  gckOS_Print("**************************\n");
  gckOS_Print("  Submitted commit stamp = %lld",extraout_r1,*(int *)(param_1 + 0x20) + -1,
              *(int *)(param_1 + 0x24) + -1 + (uint)(*(int *)(param_1 + 0x20) != 0));
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x8a8) + 4);
  gckOS_Print("  Executed commit stamp  = %lld",extraout_r1_00,*puVar3,puVar3[1]);
  gckOS_ReadRegisterEx(uVar11,*(undefined4 *)(iVar10 + 8),0x664,&uStack_54);
  gckOS_Print("DMA Address 0x%08X, memory around:",uStack_54);
  if (*(int *)(iVar10 + 0xd0) == 0) {
LAB_c05744f6:
    gckOS_MapPhysical(uVar11,uStack_54,0x1000,&uStack_4c);
    uVar12 = uStack_4c & 0xfffff000;
LAB_c0574518:
    uStack_54 = uStack_54 & 0xfffff000;
    gckOS_Print("User Command Buffer:\n");
    iVar4 = uStack_54 - 0x20;
    iVar8 = uVar12 + 0x20;
    do {
      iVar9 = iVar8 + 0x20;
      gckOS_Print("%08X : %08X %08X %08X %08X %08X %08X %08X %08X",(iVar4 - uVar12) + iVar8,
                  *(undefined4 *)(iVar8 + -0x20),*(undefined4 *)(iVar8 + -0x1c),
                  *(undefined4 *)(iVar8 + -0x18),*(undefined4 *)(iVar8 + -0x14),
                  *(undefined4 *)(iVar8 + -0x10),*(undefined4 *)(iVar8 + -0xc),
                  *(undefined4 *)(iVar8 + -8),*(undefined4 *)(iVar8 + -4));
      iVar8 = iVar9;
    } while (uVar12 + 0x1020 != iVar9);
    if (*(int *)(iVar10 + 0xd0) != 0) {
      gckOS_DestroyKernelVirtualMapping(uVar11,*puStack_58,puStack_58[3],uStack_4c);
      iVar8 = *(int *)(iVar6 + 0x5e0);
      goto joined_r0xc05745ac;
    }
    gckOS_UnmapPhysical(uVar11,uStack_4c,0x1000);
  }
  else {
    iVar4 = gckKERNEL_QueryGPUAddress(iVar10,uStack_54,&puStack_58);
    if (iVar4 == 0) {
      if (*(int *)(iVar10 + 0xd0) == 0) goto LAB_c05744f6;
      gckOS_CreateKernelVirtualMapping(uVar11,*puStack_58,puStack_58[3],&uStack_4c,auStack_50);
      uVar12 = (uStack_54 - puStack_58[6] & 0xfffff000) + uStack_4c;
      goto LAB_c0574518;
    }
    puStack_48 = (uint *)0x0;
    uStack_44 = 0;
    while( true ) {
      uVar7 = *(undefined4 *)(param_1 + 0x40 + iVar8 * 0x10);
      gckOS_GetPhysicalAddress(*(undefined4 *)(param_1 + 8),uVar7,&puStack_48);
      gckOS_Print("Kernel command buffer %d\n",iVar8);
      _DumpBuffer(uVar7,puStack_48,*(undefined4 *)(param_1 + 0xc));
      if (iVar8 != 0) break;
      iVar8 = 1;
    }
  }
  iVar8 = *(int *)(iVar6 + 0x5e0);
joined_r0xc05745ac:
  if (iVar8 != 0) {
    gckOS_Print("Dump Level is %d, dump %d valid record in link queue:",
                *(undefined4 *)(*(int *)(param_1 + 4) + 0xd8));
    iVar8 = *(int *)(iVar6 + 0x5e0);
    if (iVar8 != 0) {
      iVar4 = 0;
      pcStack_5c = "User Command Buffer: %08X, %08X PID:%d %s";
      pcStack_60 = "Context Buffer: %08X, %08X PID:%d %s";
      do {
        gckLINKQUEUE_GetData(iVar6 + 0xd8,iVar4,&puStack_48);
        uStack_54 = *puStack_48;
        iVar9 = puStack_48[1] - uStack_54;
        gckOS_GetProcessNameByPid(puStack_48[2],0x10,&uStack_40);
        if (*(int *)(iVar10 + 0xd0) == 0) {
          gckOS_MapPhysical(uVar11,uStack_54,iVar9,&uStack_4c);
          gckOS_Print("Command Buffer: %08X, %08X PID:%d %s",puStack_48[3],puStack_48[4],
                      puStack_48[2],&uStack_40);
          _DumpBuffer(uStack_4c,uStack_54,iVar9);
          gckOS_UnmapPhysical(uVar11,uStack_4c,iVar9);
        }
        else {
          puStack_58 = (undefined4 *)0x0;
          iVar1 = gckKERNEL_QueryGPUAddress(iVar10,uStack_54,&puStack_58);
          iVar5 = 0;
          if (iVar1 < 0) {
            iVar1 = *(int *)(iVar10 + 0x10);
            uVar12 = *(uint *)(iVar1 + 0x44);
            if ((uStack_54 < uVar12) || (*(int *)(iVar1 + 0xc) + uVar12 <= uStack_54)) {
              uVar12 = *(uint *)(iVar1 + 0x54);
              if ((uVar12 <= uStack_54) && (uStack_54 < *(int *)(iVar1 + 0xc) + uVar12)) {
                iVar5 = 1;
                goto LAB_c057474c;
              }
              iVar1 = gckHARDWARE_AddressInHardwareFuncions
                                (*(undefined4 *)(iVar10 + 0xc),uStack_54,&uStack_4c);
              if (iVar1 < 0) {
                gckOS_Print("Buffer [%08X - %08X] not found, may be freed",*puStack_48,puStack_48[1]
                           );
                goto LAB_c0574640;
              }
            }
            else {
LAB_c057474c:
              uStack_4c = (uStack_54 - uVar12) + *(int *)(iVar1 + (iVar5 + 4) * 0x10);
            }
            gckOS_Print("Kernel Command Buffer: %08X, %08X",puStack_48[3],puStack_48[4]);
            iVar1 = 0;
          }
          else {
            if (puStack_58[2] == 0) {
              gckOS_CreateKernelVirtualMapping
                        (uVar11,*puStack_58,puStack_58[3],&uStack_4c,auStack_50);
              pcVar2 = pcStack_5c;
            }
            else {
              pcVar2 = pcStack_60;
              uStack_4c = puStack_58[2];
            }
            gckOS_Print(pcVar2,puStack_48[3],puStack_48[4],puStack_48[2],&uStack_40);
            iVar1 = uStack_54 - puStack_58[6];
          }
          _DumpBuffer(uStack_4c + iVar1,uStack_54,iVar9);
          if ((puStack_58 != (undefined4 *)0x0) && (puStack_58[2] == 0)) {
            gckOS_DestroyKernelVirtualMapping(uVar11,*puStack_58,puStack_58[3],uStack_4c);
          }
        }
LAB_c0574640:
        iVar4 = iVar4 + 1;
      } while (iVar8 != iVar4);
    }
  }
  return 0;
}
