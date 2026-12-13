// 功能：功能未能确认；可见对 gckKERNEL_FindDatabase、gckVIDMEM_HANDLE_Lookup 的调用。
// 名称：gckKERNEL_DestroyProcessDB
// 地址：0xc05751c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_DestroyProcessDB(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piStack_34;
  int iStack_30;
  int aiStack_2c [2];

  iStack_30 = 1;
  iVar1 = gckKERNEL_FindDatabase(param_1,param_2,0,&piStack_34);
  if (-1 < iVar1) {
    iVar1 = 0;
    do {
      piVar5 = (int *)piStack_34[iVar1 + 0xea];
      piVar7 = piStack_34;
      while (piStack_34 = piVar7, piVar5 != (int *)0x0) {
        piVar7 = (int *)piVar5[1];
        iVar3 = piVar5[2];
        switch(iVar3) {
        case 1:
          iVar3 = gckVIDMEM_HANDLE_Lookup(*piVar5,param_2,piVar5[3],aiStack_2c);
          if (iVar3 < 0) goto LAB_c05752d2;
          gckVIDMEM_HANDLE_Dereference(*piVar5,param_2,piVar5[3]);
          gckVIDMEM_NODE_Dereference(*piVar5,aiStack_2c[0]);
          iVar3 = piVar5[2];
          break;
        case 2:
          uVar8 = *(undefined4 *)(*piVar5 + 0x14);
          iVar3 = piVar5[5];
          uVar2 = gckKERNEL_QueryPointerFromName(param_1,piVar5[4]);
          gckEVENT_DestroyVirtualCommandBuffer(uVar8,iVar3,uVar2,piVar5[3],4);
          gckKERNEL_DeleteName(param_1,piVar5[4]);
          iVar3 = piVar5[2];
          break;
        case 3:
          uVar2 = gckKERNEL_QueryPointerFromName(param_1,piVar5[4]);
          gckOS_UnmapUserLogical(*(undefined4 *)(param_1 + 4),uVar2,piVar5[5],piVar5[3]);
          gckEVENT_FreeNonPagedMemory(*(undefined4 *)(param_1 + 0x14),piVar5[5],uVar2,piVar5[3],4);
          gckKERNEL_DeleteName(param_1,piVar5[4]);
          iVar3 = piVar5[2];
          break;
        case 4:
          uVar2 = gckKERNEL_QueryPointerFromName(param_1,piVar5[4]);
          gckOS_UnmapUserLogical(*(undefined4 *)(param_1 + 4),uVar2,piVar5[5],piVar5[3]);
          gckEVENT_FreeContiguousMemory(*(undefined4 *)(param_1 + 0x14),piVar5[5],uVar2,piVar5[3],4)
          ;
          gckKERNEL_DeleteName(param_1,piVar5[4]);
          iVar3 = piVar5[2];
          break;
        case 5:
          gckOS_DestroyUserSignal(*(undefined4 *)(param_1 + 4),piVar5[3]);
          iVar3 = piVar5[2];
          break;
        case 6:
          iVar6 = piVar5[3];
          iVar3 = gckVIDMEM_HANDLE_Lookup(*piVar5,param_2,iVar6,aiStack_2c);
          if (iVar3 < 0) goto LAB_c05752d2;
          iVar3 = gckVIDMEM_Unlock(*piVar5,aiStack_2c[0],*(undefined4 *)(aiStack_2c[0] + 0x10),
                                   &iStack_30);
          gckVIDMEM_HANDLE_Dereference(*piVar5,param_2,iVar6);
          if ((iVar3 == 0) && (iStack_30 == 1)) {
            gckEVENT_Unlock(*(undefined4 *)(*piVar5 + 0x14),4,aiStack_2c[0],
                            *(undefined4 *)(aiStack_2c[0] + 0x10));
            iVar3 = piVar5[2];
          }
          else {
            gckVIDMEM_NODE_Dereference(*piVar5,aiStack_2c[0]);
            iVar3 = piVar5[2];
          }
          break;
        case 7:
          uVar8 = *(undefined4 *)(param_1 + 0x10);
          uVar2 = gckKERNEL_QueryPointerFromName(param_1,piVar5[3]);
          gckCOMMAND_Detach(uVar8,uVar2);
          gckKERNEL_DeleteName(param_1,piVar5[3]);
          iVar3 = piVar5[2];
          break;
        case 9:
          gckKERNEL_UnmapMemory(param_1,piVar5[4],piVar5[5],piVar5[3]);
          iVar3 = piVar5[2];
          break;
        case 10:
          iVar3 = piVar5[4];
          iVar6 = piVar5[5];
          uVar8 = *(undefined4 *)(param_1 + 4);
          uVar9 = *(undefined4 *)(param_1 + 8);
          uVar2 = gckKERNEL_QueryPointerFromName(param_1,piVar5[3]);
          gckOS_UnmapUserMemory(uVar8,uVar9,iVar3,iVar6,uVar2,0);
          gckKERNEL_DeleteName(param_1,piVar5[3]);
          iVar3 = piVar5[2];
          break;
        case 0xc:
          gckKERNEL_DestroyShBuffer(param_1,piVar5[3]);
LAB_c05752d2:
          iVar3 = piVar5[2];
        }
        iVar3 = gckKERNEL_DeleteRecord(param_1,piStack_34,iVar3,piVar5[3],0);
        piVar5 = piVar7;
        piVar7 = piStack_34;
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x30);
    iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40),0xffffffff);
    if (-1 < iVar1) {
      uVar4 = piVar7[1];
      if (uVar4 < 0x10) {
        iVar3 = *(int *)(param_1 + 0x30);
        piVar5 = *(int **)(iVar3 + uVar4 * 4);
        if (piVar7 == piVar5) {
          *(int *)(iVar3 + uVar4 * 4) = *piVar7;
LAB_c0575404:
          iVar1 = *(int *)(param_1 + 0x30);
          if (*(undefined4 **)(iVar1 + 0x4c) != (undefined4 *)0x0) {
            **(undefined4 **)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 0x44);
            *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x44) =
                 *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x4c);
            iVar1 = *(int *)(param_1 + 0x30);
          }
          *(int **)(iVar1 + 0x4c) = piVar7;
          gckKERNEL_DestroyIntegerDatabase(param_1,piVar7[0x11a]);
          piVar7[0x11a] = 0;
          gckOS_DeleteMutex(*(undefined4 *)(param_1 + 4),piVar7[0x11b]);
          piVar7[0x11b] = 0;
          iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                                     *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x40));
          if (-1 < iVar1) {
            return 0;
          }
          iVar3 = *(int *)(param_1 + 0x30);
        }
        else {
          while (piVar5 != (int *)0x0) {
            if (piVar7 == (int *)*piVar5) {
              *piVar5 = *piVar7;
              goto LAB_c0575404;
            }
            piVar5 = (int *)*piVar5;
          }
          iVar1 = -0x11;
        }
        gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar3 + 0x40));
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}
