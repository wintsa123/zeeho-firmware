// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_SuspendInterruptEx 的调用。
// 名称：gckEVENT_Notify
// 地址：0xc05781e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckEVENT_Notify(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined1 auStack_30 [4];
  undefined4 auStack_2c [2];

  uVar7 = 0;
  uVar5 = *(undefined4 *)(param_1 + 8);
LAB_c05781fc:
  do {
    uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c),
                               0xffffffff);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = gckOS_SuspendInterruptEx
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8));
    if ((int)uVar1 < 0) goto LAB_c057850e;
    uVar8 = *(uint *)(param_1 + 0x3c8);
    uVar1 = gckOS_ResumeInterruptEx
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8));
    if ((int)uVar1 < 0) {
LAB_c0578528:
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = *(undefined4 *)(param_1 + 4);
LAB_c0578530:
      gckOS_ReleaseMutex(uVar5,uVar4);
      gckOS_ResumeInterruptEx
                (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8));
      return uVar1;
    }
    if (uVar8 == 0) {
      uVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
joined_r0xc0578592:
      if (-1 < (int)uVar1) {
        if (param_2 == 0) {
          uVar7 = _TryToIdleGPU(param_1);
          return uVar7 & (int)uVar7 >> 0x1f;
        }
        return 0;
      }
LAB_c057850e:
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
      return uVar1;
    }
    if ((int)uVar8 < 0) {
      uVar8 = uVar8 & 0x7fffffff;
      gckOS_Print("[galcore]: AXI BUS ERROR");
      gckHARDWARE_DumpGPUState(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
    }
    if ((uVar8 & 0x40000000) != 0) {
      uVar8 = uVar8 & 0xbfffffff;
      gckHARDWARE_DumpMMUException(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
      gckHARDWARE_DumpGPUState(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
    }
    puVar6 = (uint *)0x0;
    uVar1 = 0;
    iVar2 = param_1;
    do {
      uVar9 = 1 << (uVar1 & 0xff);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        if ((uVar9 & uVar8) != 0) {
          if (puVar6 != (uint *)0x0) {
            bVar11 = puVar6[1] <= *(uint *)(iVar2 + 0x24);
            if (*(uint *)(iVar2 + 0x24) == puVar6[1]) {
              bVar11 = *puVar6 <= *(uint *)(iVar2 + 0x20);
            }
            if (bVar11) goto LAB_c057827c;
          }
          puVar6 = (uint *)(iVar2 + 0x20);
          uVar7 = uVar9;
        }
      }
LAB_c057827c:
      iVar2 = iVar2 + 0x20;
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x1d);
    if (puVar6 == (uint *)0x0) {
      uVar1 = gckOS_SuspendInterruptEx
                        (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8));
      if ((int)uVar1 < 0) goto LAB_c057850e;
      *(uint *)(param_1 + 0x3c8) = *(uint *)(param_1 + 0x3c8) & ~uVar8;
      uVar1 = gckOS_ResumeInterruptEx
                        (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8));
      uVar4 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = *(undefined4 *)(param_1 + 4);
      if ((int)uVar1 < 0) goto LAB_c0578530;
      uVar1 = gckOS_ReleaseMutex(uVar5,uVar4);
      goto joined_r0xc0578592;
    }
    iVar2 = param_1;
    do {
      if (*(int *)(iVar2 + 0x2c) != 0) {
        bVar11 = puVar6[1] <= *(uint *)(iVar2 + 0x24);
        if (*(uint *)(iVar2 + 0x24) == puVar6[1]) {
          bVar11 = *puVar6 <= *(uint *)(iVar2 + 0x20);
        }
        if ((!bVar11) && (*(uint *)(iVar2 + 0x28) <= puVar6[2])) {
          uVar7 = 0;
          puVar6 = (uint *)(iVar2 + 0x20);
        }
      }
      iVar2 = iVar2 + 0x20;
    } while (iVar2 != param_1 + 0x3a0);
    uVar1 = gckOS_SuspendInterruptEx
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8));
    if ((int)uVar1 < 0) goto LAB_c057850e;
    *(uint *)(param_1 + 0x3c8) = *(uint *)(param_1 + 0x3c8) & ~uVar7;
    uVar1 = gckOS_ResumeInterruptEx
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8));
    if ((int)uVar1 < 0) goto LAB_c0578528;
    uVar1 = puVar6[7];
    puVar3 = *(uint **)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + 0x8a8) + 4);
    *puVar3 = puVar6[6];
    puVar3[1] = uVar1;
    puVar3 = (uint *)puVar6[3];
    puVar6[3] = 0;
    uVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
    if ((int)uVar1 < 0) goto LAB_c057850e;
    uVar1 = gckOS_AtomIncrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3c4),
                                auStack_30);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (puVar3 != (uint *)0x0) {
      do {
        while( true ) {
          puVar6 = (uint *)*puVar3;
          switch(puVar3[2]) {
          case 3:
            uVar10 = *(undefined4 *)(param_1 + 4);
            uVar1 = puVar3[10];
            uVar4 = gckKERNEL_QueryPointerFromName(uVar5,puVar3[0xc]);
            gckOS_FreeNonPagedMemory(uVar10,uVar1,uVar4,puVar3[0xe]);
            gckKERNEL_DeleteName(uVar5,puVar3[0xc]);
            break;
          case 5:
            uVar10 = *(undefined4 *)(param_1 + 4);
            uVar4 = gckKERNEL_QueryPointerFromName(uVar5,puVar3[0xc]);
            gckOS_FreeContiguous(uVar10,uVar4,puVar3[0xe],puVar3[10]);
            gckKERNEL_DeleteName(uVar5,puVar3[0xc]);
            break;
          case 0xc:
            uVar4 = gckKERNEL_QueryPointerFromName(uVar5,puVar3[0xe]);
            gckOS_UnmapUserMemory
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(*(int *)(param_1 + 8) + 8),
                       puVar3[10],puVar3[0xc],uVar4,puVar3[0xf]);
            gckKERNEL_DeleteName(uVar5,puVar3[0xe]);
            break;
          case 0xe:
            uVar1 = puVar3[10];
            gckVIDMEM_Unlock(*(undefined4 *)(param_1 + 8),uVar1,puVar3[0xc],0);
            gckVIDMEM_NODE_Dereference(*(undefined4 *)(param_1 + 8),uVar1);
            break;
          case 0x11:
            if (puVar3[0xe] == 0) {
              gckOS_Signal(*(undefined4 *)(param_1 + 4),puVar3[10],1);
            }
            else {
              gckOS_UserSignal(*(undefined4 *)(param_1 + 4),puVar3[10]);
            }
            break;
          case 0x12:
            iVar2 = gckOS_MapPhysical(*(undefined4 *)(param_1 + 4),puVar3[10],4,auStack_2c);
            if ((-1 < iVar2) &&
               (iVar2 = gckOS_WriteMemory(*(undefined4 *)(param_1 + 4),auStack_2c[0],puVar3[0xb]),
               -1 < iVar2)) {
              gckOS_UnmapPhysical(*(undefined4 *)(param_1 + 4),auStack_2c[0],4);
            }
            break;
          case 0x24:
            if (puVar3[0xb] == 0) {
              gckOS_GetTime(*(int *)(param_1 + 8) + puVar3[10] * 0x10 + 0x48);
            }
            else if (puVar3[0xb] == 1) {
              gckOS_GetTime(*(int *)(param_1 + 8) + (puVar3[10] + 4) * 0x10);
            }
            break;
          case 0x32:
            uVar10 = *(undefined4 *)(param_1 + 8);
            uVar1 = puVar3[10];
            uVar4 = gckKERNEL_QueryPointerFromName(uVar5,puVar3[0xc]);
            gckKERNEL_DestroyVirtualCommandBuffer(uVar10,uVar1,uVar4,puVar3[0xe]);
            gckKERNEL_DeleteName(uVar5,puVar3[0xc]);
          }
          iVar2 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4),
                                     0xffffffff);
          if (-1 < iVar2) break;
LAB_c05783d6:
          puVar3 = puVar6;
          if (puVar6 == (uint *)0x0) goto LAB_c05781fc;
        }
        *puVar3 = *(uint *)(param_1 + 0x3cc);
        *(uint **)(param_1 + 0x3cc) = puVar3;
        *(int *)(param_1 + 0x3d0) = *(int *)(param_1 + 0x3d0) + 1;
        iVar2 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
        if (-1 < iVar2) goto LAB_c05783d6;
        gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
        puVar3 = puVar6;
      } while (puVar6 != (uint *)0x0);
    }
  } while( true );
}
