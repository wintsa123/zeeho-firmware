// 功能：功能未能确认；可见对 gckOS_GetProcessID、gckOS_QueryNeedCopy 的调用。
// 名称：gckEVENT_Commit
// 地址：0xc0577ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int gckEVENT_Commit(int param_1,int ******param_2)

{
  int ****ppppiVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int ***pppiVar6;
  int ******ppppppiVar7;
  int ****ppppiVar8;
  undefined4 uVar9;
  int *******pppppppiVar10;
  int *******pppppppiVar11;
  undefined4 uStack_180;
  int *******pppppppiStack_17c;
  int ****ppppiStack_178;
  int ***pppiStack_174;
  int *******apppppppiStack_170 [2];
  int ******appppppiStack_168 [81];

  pppppppiVar10 = (int *******)0x0;
  pppppppiStack_17c = (int *******)0x0;
  iVar2 = gckOS_GetProcessID(&uStack_180);
  if ((-1 < iVar2) &&
     (iVar2 = gckOS_QueryNeedCopy(*(undefined4 *)(param_1 + 4),uStack_180,&pppppppiStack_17c),
     -1 < iVar2)) {
    if (param_2 != (int ******)0x0) {
      uVar3 = *(undefined4 *)(param_1 + 4);
      do {
        if (pppppppiStack_17c == (int *******)0x0) {
          apppppppiStack_170[0] = pppppppiStack_17c;
          iVar2 = gckOS_MapUserPointer(uVar3,param_2,0x148,apppppppiStack_170);
          if (-1 < iVar2) {
            uVar3 = *(undefined4 *)(param_1 + 8);
            pppppppiVar11 = apppppppiStack_170[0] + 2;
            ppppiStack_178 = (int ****)0x0;
            pppppppiVar10 = apppppppiStack_170[0];
            if (pppppppiVar11 != (int *******)0x0) goto LAB_c0577cfa;
LAB_c0577e5e:
            iVar2 = -1;
          }
          goto LAB_c0577d7e;
        }
        iVar2 = gckOS_CopyFromUserData(uVar3,apppppppiStack_170,param_2,0x148);
        if (iVar2 < 0) {
          pppppppiVar10 = (int *******)apppppppiStack_170;
          goto LAB_c0577d7e;
        }
        uVar3 = *(undefined4 *)(param_1 + 8);
        pppppppiVar11 = appppppiStack_168;
        pppppppiVar10 = (int *******)apppppppiStack_170;
LAB_c0577cfa:
        ppppiStack_178 = (int ****)0x0;
        iVar2 = gckEVENT_AllocateRecord(param_1,1,&ppppiStack_178);
        if (iVar2 < 0) {
LAB_c0577f44:
          ppppiVar8 = ppppiStack_178;
          if ((ppppiStack_178 == (int ****)0x0) ||
             (iVar5 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                                         *(undefined4 *)(param_1 + 0x3d4),0xffffffff), iVar5 < 0))
          goto LAB_c0577d7e;
LAB_c0577f64:
          *ppppiVar8 = *(int ****)(param_1 + 0x3cc);
          *(int *****)(param_1 + 0x3cc) = ppppiVar8;
          *(int *)(param_1 + 0x3d0) = *(int *)(param_1 + 0x3d0) + 1;
          iVar5 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
          if (iVar5 < 0) {
            gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
          }
          if (iVar2 != 0) goto LAB_c0577d7e;
        }
        else {
          *ppppiStack_178 = (int ***)0x0;
          ppppiStack_178[0x53] = (int ***)0x0;
          gckOS_MemCopy(ppppiStack_178 + 2,pppppppiVar11,0x140);
          iVar2 = gckOS_GetProcessID(ppppiStack_178 + 0x52);
          if (iVar2 < 0) goto LAB_c0577f44;
          ppppiVar8 = ppppiStack_178;
          if (ppppiStack_178 == (int ****)0x0) goto LAB_c0577e5e;
          do {
            if (ppppiVar8[2] == (int ***)0x11) {
              gckOS_SignalSetHardware
                        (*(undefined4 *)(param_1 + 4),ppppiVar8[10],
                         *(undefined4 *)(*(int *)(param_1 + 8) + 0xc));
            }
            if (ppppiVar8[0x53] == (int ***)0x0) {
              pppiVar6 = ppppiVar8[2];
              if ((int ***)0xe < pppiVar6) {
                if (pppiVar6 == (int ***)0x32) {
                  gckKERNEL_RemoveProcessDB
                            (*(undefined4 *)(param_1 + 8),ppppiVar8[0x52],2,ppppiVar8[0xe]);
                }
                goto switchD_c0577d58_caseD_4;
              }
              switch(pppiVar6) {
              case (int ***)0x3:
                gckKERNEL_RemoveProcessDB
                          (*(undefined4 *)(param_1 + 8),ppppiVar8[0x52],3,ppppiVar8[0xe]);
                ppppiVar8 = (int ****)*ppppiVar8;
                ppppiVar1 = ppppiStack_178;
                break;
              default:
                goto switchD_c0577d58_caseD_4;
              case (int ***)0x5:
                gckKERNEL_RemoveProcessDB
                          (*(undefined4 *)(param_1 + 8),ppppiVar8[0x52],4,ppppiVar8[0xe]);
                ppppiVar8 = (int ****)*ppppiVar8;
                ppppiVar1 = ppppiStack_178;
                break;
              case (int ***)0xc:
                gckKERNEL_RemoveProcessDB
                          (*(undefined4 *)(param_1 + 8),ppppiVar8[0x52],10,ppppiVar8[0xe]);
                ppppiVar8 = (int ****)*ppppiVar8;
                ppppiVar1 = ppppiStack_178;
                break;
              case (int ***)0xe:
                gckKERNEL_RemoveProcessDB
                          (*(undefined4 *)(param_1 + 8),ppppiVar8[0x52],6,ppppiVar8[10]);
                ppppiVar8 = (int ****)*ppppiVar8;
                ppppiVar1 = ppppiStack_178;
              }
            }
            else {
switchD_c0577d58_caseD_4:
              ppppiVar8 = (int ****)*ppppiVar8;
              ppppiVar1 = ppppiStack_178;
            }
            ppppiStack_178 = ppppiVar1;
          } while (ppppiVar8 != (int ****)0x0);
          iVar2 = 0;
          if (pppppppiVar10[2] != (int ******)0xe) {
LAB_c0577dba:
            iVar2 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448)
                                       ,0xffffffff);
            if (iVar2 < 0) goto LAB_c0577f44;
            iVar2 = *(int *)(param_1 + 0x3dc);
            if ((iVar2 == 0) || (*(uint *)(iVar2 + 8) < 4)) {
              iVar2 = *(int *)(param_1 + 0x3e0);
              if (iVar2 != 0) {
                *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(iVar2 + 0x14);
                *(undefined4 *)(iVar2 + 0xc) = 0;
                *(undefined4 *)(iVar2 + 0x14) = 0;
                *(undefined4 *)(iVar2 + 8) = 4;
                if (*(int *)(param_1 + 0x3dc) == 0) {
                  *(int *)(param_1 + 0x3d8) = iVar2;
                  *(int *)(param_1 + 0x3dc) = iVar2;
                  goto LAB_c0577dde;
                }
                *(int *)(*(int *)(param_1 + 0x3dc) + 0x14) = iVar2;
                *(int *)(param_1 + 0x3dc) = iVar2;
                iVar5 = *(int *)(iVar2 + 0xc);
                goto joined_r0xc0577f0c;
              }
              iVar2 = -0x10;
            }
            else {
LAB_c0577dde:
              iVar5 = *(int *)(iVar2 + 0xc);
joined_r0xc0577f0c:
              if (iVar5 == 0) {
                *(int *****)(iVar2 + 0xc) = ppppiStack_178;
                *(int *****)(iVar2 + 0x10) = ppppiStack_178;
                ppppppiVar7 = pppppppiVar10[2];
                if (ppppppiVar7 != (int ******)0x5) goto LAB_c0577df8;
LAB_c0577f1e:
                uVar9 = *(undefined4 *)(param_1 + 4);
                uVar3 = gckKERNEL_QueryPointerFromName(uVar3,pppppppiVar10[0xc]);
                iVar2 = gckOS_UnmapUserLogical(uVar9,uVar3,pppppppiVar10[10],pppppppiVar10[0xe]);
joined_r0xc0578002:
                if (iVar2 < 0) goto LAB_c0577f3a;
              }
              else {
                **(undefined4 **)(iVar2 + 0x10) = ppppiStack_178;
                *(int *****)(iVar2 + 0x10) = ppppiStack_178;
                ppppppiVar7 = pppppppiVar10[2];
                if (ppppppiVar7 == (int ******)0x5) goto LAB_c0577f1e;
LAB_c0577df8:
                if (ppppppiVar7 == (int ******)0x32) {
                  puVar4 = (undefined4 *)gckKERNEL_QueryPointerFromName(uVar3,pppppppiVar10[0xc]);
                  if (puVar4[1] == 0) goto LAB_c0577e04;
                  iVar2 = gckOS_DestroyUserVirtualMapping
                                    (*(undefined4 *)(param_1 + 4),*puVar4,pppppppiVar10[10],
                                     pppppppiVar10[0xe]);
                  goto joined_r0xc0578002;
                }
                if (ppppppiVar7 == (int ******)0x3) goto LAB_c0577f1e;
              }
LAB_c0577e04:
              iVar2 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                                         *(undefined4 *)(param_1 + 0x448));
              if (-1 < iVar2) goto LAB_c0577e14;
            }
LAB_c0577f3a:
            gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448));
            goto LAB_c0577f44;
          }
          uVar9 = *(undefined4 *)(param_1 + 8);
          ppppppiVar7 = pppppppiVar10[10];
          iVar5 = gckVIDMEM_HANDLE_Lookup
                            (uVar9,*(int ****)((int)ppppiVar1 + 0x148),ppppppiVar7,&pppiStack_174);
          ppppiVar8 = ppppiStack_178;
          if (-1 < iVar5) {
            *(int ****)((int)ppppiVar1 + 0x2c) = (int ***)0x0;
            *(int ****)((int)ppppiVar1 + 0x28) = pppiStack_174;
            gckVIDMEM_HANDLE_Dereference(uVar9,*(int ****)((int)ppppiVar1 + 0x148),ppppppiVar7);
            goto LAB_c0577dba;
          }
          if ((ppppiStack_178 != (int ****)0x0) &&
             (iVar5 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                                         *(undefined4 *)(param_1 + 0x3d4),0xffffffff), -1 < iVar5))
          goto LAB_c0577f64;
        }
LAB_c0577e14:
        pppppppiVar11 = pppppppiStack_17c;
        ppppppiVar7 = *pppppppiVar10;
        if (pppppppiStack_17c == (int *******)0x0) {
          iVar2 = gckOS_UnmapUserPointer(*(undefined4 *)(param_1 + 4),param_2,0x148,pppppppiVar10);
          if (iVar2 < 0) goto LAB_c0577d7e;
          pppppppiVar10 = pppppppiVar11;
        }
        if (ppppppiVar7 == (int ******)0x0) goto LAB_c0577d6a;
        uVar3 = *(undefined4 *)(param_1 + 4);
        param_2 = ppppppiVar7;
      } while( true );
    }
    pppppppiVar10 = (int *******)0x0;
LAB_c0577d6a:
    iVar2 = gckEVENT_Submit(param_1,1,0);
    if (iVar2 < 0) {
      param_2 = (int ******)0x0;
LAB_c0577d7e:
      if ((pppppppiVar10 != (int *******)0x0) && (pppppppiStack_17c == (int *******)0x0)) {
        gckOS_UnmapUserPointer(*(undefined4 *)(param_1 + 4),param_2,0x148,pppppppiVar10);
      }
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
