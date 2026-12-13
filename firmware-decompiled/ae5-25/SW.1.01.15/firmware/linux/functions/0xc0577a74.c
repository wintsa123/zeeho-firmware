// 功能：功能未能确认；可见对 gckOS_GetTicks、gckCOMMAND_EnterCommit 的调用。
// 名称：gckEVENT_Submit
// 地址：0xc0577a74
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckEVENT_Submit(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  byte bStack_39;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];

  uVar8 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  bStack_39 = 0xff;
  gckOS_GetTicks(param_1 + 0x18);
  iVar2 = 0;
  if (*(int *)(param_1 + 0x3d8) != 0) {
    uVar11 = gckCOMMAND_EnterCommit(uVar8,param_3);
    if (-1 < (int)uVar11) {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x10);
      iVar9 = *(int *)(iVar2 + 0x20);
      iVar2 = *(int *)(iVar2 + 0x24);
      if (iVar9 != 0 || iVar2 != 0) {
        bVar10 = iVar9 != 0;
        iVar9 = iVar9 + -1;
        iVar2 = iVar2 + -1 + (uint)bVar10;
      }
      uVar6 = 0;
      while( true ) {
        if (*(int *)(param_1 + 0x3d8) == 0) {
          iVar1 = gckCOMMAND_ExitCommit(uVar8,param_3);
          if (-1 < iVar1) {
            _TryToIdleGPU(param_1);
            return 0;
          }
          goto LAB_c0577c00;
        }
        iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448),
                                   0xffffffff);
        if (iVar1 < 0) goto LAB_c0577c00;
        iVar5 = *(int *)(param_1 + 0x3d8);
        iVar1 = gckEVENT_GetEvent(param_1,param_2,&bStack_39,*(undefined4 *)(iVar5 + 8));
        if (iVar1 < 0) break;
        iVar1 = param_1 + (uint)bStack_39 * 0x20;
        *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar5 + 0xc);
        *(int *)(iVar1 + 0x38) = iVar9;
        *(int *)(iVar1 + 0x3c) = iVar2;
        if (*(int *)(param_1 + 0x3d8) == *(int *)(param_1 + 0x3dc)) {
          uVar3 = 0;
          *(undefined4 *)(param_1 + 0x3dc) = 0;
        }
        else {
          uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x3d8) + 0x14);
        }
        *(undefined4 *)(param_1 + 0x3d8) = uVar3;
        if (iVar5 == 0) {
          iVar1 = -1;
          break;
        }
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x3e0);
        *(int *)(param_1 + 0x3e0) = iVar5;
        iVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448));
        if (iVar1 < 0) break;
        piVar4 = *(int **)(param_1 + (uint)bStack_39 * 0x20 + 0x2c);
        if (piVar4 != (int *)0x0) {
          uVar6 = 0;
          do {
            if (piVar4[2] == 0xc) {
              uVar6 = 0x2f;
              break;
            }
            if (piVar4[2] == 0xe) {
              switch(piVar4[0xc]) {
              case 3:
                uVar6 = uVar6 | 4;
                break;
              case 4:
                uVar6 = uVar6 | 1;
                break;
              case 5:
                uVar6 = uVar6 | 2;
                break;
              case 7:
                uVar6 = uVar6 | 0x20;
              }
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        gckOS_AtomIncrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x450),auStack_30
                           );
        iVar1 = gckHARDWARE_Event(uVar7,0,(uint)bStack_39,
                                  *(undefined4 *)(param_1 + (uint)bStack_39 * 0x20 + 0x28),
                                  &iStack_38);
        if ((iVar1 < 0) || (iVar1 = gckHARDWARE_Flush(uVar7,uVar6,0,aiStack_2c), iVar1 < 0))
        goto LAB_c0577c00;
        iVar5 = iStack_38 + aiStack_2c[0];
        iStack_38 = iVar5;
        iVar1 = gckCOMMAND_Reserve(uVar8,iVar5,&iStack_34,&iStack_38);
        if ((iVar1 < 0) || (iVar1 = gckHARDWARE_Flush(uVar7,uVar6,iStack_34,aiStack_2c), iVar1 < 0))
        goto LAB_c0577c00;
        iStack_34 = iStack_34 + aiStack_2c[0];
        iVar1 = gckHARDWARE_Event(uVar7,iStack_34,(uint)bStack_39,
                                  *(undefined4 *)(param_1 + (uint)bStack_39 * 0x20 + 0x28),
                                  &iStack_38);
        if (iVar1 < 0) goto LAB_c0577c00;
        iStack_34 = iStack_34 + iStack_38;
        iVar1 = gckCOMMAND_Execute(uVar8,iVar5);
        if (iVar1 < 0) goto LAB_c0577c00;
      }
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x448));
LAB_c0577c00:
      gckCOMMAND_ExitCommit(uVar8,param_3);
      uVar11 = CONCAT44(extraout_r1,iVar1);
    }
    uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
    iVar2 = (int)uVar11;
    uVar6 = (uint)bStack_39;
    bVar10 = uVar6 != 0xff;
    if (bVar10) {
      uVar6 = param_1 + uVar6 * 0x20;
      uVar7 = 0;
    }
    if (bVar10) {
      *(undefined4 *)(uVar6 + 0x2c) = uVar7;
    }
    if (iVar2 == -0x16) {
      iVar2 = gckOS_Broadcast(*(undefined4 *)(param_1 + 4),
                              *(undefined4 *)(*(int *)(param_1 + 8) + 0xc),2);
      return iVar2;
    }
  }
  return iVar2;
}
