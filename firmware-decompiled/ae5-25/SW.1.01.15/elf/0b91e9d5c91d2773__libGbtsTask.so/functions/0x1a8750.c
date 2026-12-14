// 功能：实现 CsrBtCmSetEventMaskReqHandler：设置、写入或发送数据；调用 CsrBtUtilBllFindDataPointer、CsrBtUtilBllFreeLinkedListEntryByDataPointer、CsrPmemAlloc、CsrSchedMessagePut、CsrBtUtilBllCreateNewEntry，操作全局量 LAB_001a883e、LAB_001a88e0，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmSetEventMaskReqHandler
// 地址：0x1a8750
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSetEventMaskReqHandler(int *param_1)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined2 *local_50;
  undefined2 local_30;
  undefined2 local_2e;
  int local_2c;

  iVar10 = *param_1;
  local_2c = __stack_chk_guard;
  uVar14 = *(uint *)(iVar10 + 4) & 0x1ffff;
  local_50 = (undefined2 *)
             CsrBtUtilBllFindDataPointer
                       (param_1[0x165],iVar10 + 2,CsrBtUtilBllCompareDataUint16FuncType);
  if (uVar14 == 0) {
    iVar6 = CsrBtUtilBllFreeLinkedListEntryByDataPointer
                      (param_1[0x165],local_50,CsrBtUtilBllPfreeWrapper);
    uVar2 = *(undefined2 *)(iVar10 + 2);
    param_1[0x165] = iVar6;
    puVar5 = (undefined2 *)CsrPmemAlloc(8);
    *(undefined4 *)(puVar5 + 2) = 0;
    *puVar5 = 0x871d;
    CsrSchedMessagePut(uVar2,0x104);
  }
  else {
    if (local_50 == (undefined2 *)0x0) {
      local_50 = (undefined2 *)CsrPmemAlloc(0xc);
      iVar6 = param_1[0x165];
      *(undefined4 *)(local_50 + 2) = 0;
      iVar6 = CsrBtUtilBllCreateNewEntry(iVar6,local_50,0xc);
      param_1[0x165] = iVar6;
    }
    uVar2 = *(undefined2 *)(iVar10 + 2);
    *(undefined4 *)(local_50 + 4) = *(undefined4 *)(iVar10 + 8);
    *local_50 = uVar2;
    uVar8 = uVar14 | *(uint *)(local_50 + 2);
    puVar5 = (undefined2 *)CsrPmemAlloc(8);
    *puVar5 = 0x871d;
    *(uint *)(puVar5 + 2) = uVar8;
    CsrSchedMessagePut(uVar2,0x104);
    uVar2 = *(undefined2 *)(iVar10 + 2);
    if (*(uint *)(local_50 + 2) != 0) {
      uVar14 = uVar14 & ~*(uint *)(local_50 + 2);
    }
    uVar15 = 0;
    do {
      while (-1 < (int)((uVar14 >> (uVar15 & 0xff)) << 0x1f)) {
joined_r0x001a8c50:
        uVar15 = uVar15 + 1;
        if (uVar15 == 0x12) goto LAB_001a883e;
      }
      uVar9 = 1 << (uVar15 & 0xff) & uVar14;
      if (uVar9 == 0x80) {
        for (piVar11 = (int *)param_1[0x176]; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
          iVar10 = piVar11[3];
          if (((iVar10 != 0) && (*(int *)(iVar10 + 0x24) == 0xc)) &&
             (1 < (ushort)(*(short *)(iVar10 + 0xae) + 2U))) {
            FUN_001a7ba8(param_1,uVar2,*(undefined1 *)(iVar10 + 0xac),*(short *)(iVar10 + 0xae),
                         *(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14),
                         *(undefined1 *)(iVar10 + 200),*(undefined1 *)(iVar10 + 0xc9),
                         *(undefined1 *)(iVar10 + 0xca),*(undefined1 *)(iVar10 + 0xcb),
                         *(undefined2 *)(iVar10 + 0xcc),*(undefined2 *)(iVar10 + 0xce),
                         *(undefined1 *)(iVar10 + 0xd0));
          }
        }
        goto joined_r0x001a8c50;
      }
      if (uVar9 < 0x81) {
        if (uVar9 == 8) {
          piVar11 = param_1 + 0x77;
          iVar10 = 0;
          do {
            iVar6 = CsrBtBdAddrEqZero(piVar11);
            if (iVar6 == 0) {
              FUN_001a79bc(uVar2,param_1[iVar10 * 0x1f + 0x77],param_1[iVar10 * 0x1f + 0x78],
                           *(undefined1 *)((int)piVar11 + 0x3e),0,0xc);
            }
            iVar10 = iVar10 + 1;
            piVar11 = piVar11 + 0x1f;
          } while (iVar10 != 8);
        }
        else if (uVar9 < 9) {
          if (uVar9 == 2) {
            piVar11 = param_1 + 0x77;
            iVar10 = 0;
            do {
              iVar6 = CsrBtBdAddrEqZero(piVar11);
              if (iVar6 == 0) {
                FUN_001a78c0(uVar2,0,0xc,param_1[iVar10 * 0x1f + 0x77],param_1[iVar10 * 0x1f + 0x78]
                             ,(char)piVar11[0x11],piVar11[4],(short)piVar11[0xe]);
              }
              iVar10 = iVar10 + 1;
              piVar11 = piVar11 + 0x1f;
            } while (iVar10 != 8);
          }
          else if (uVar9 == 4) {
            for (piVar11 = (int *)param_1[0x176]; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11)
            {
              iVar10 = piVar11[3];
              if (((iVar10 != 0) && (*(int *)(iVar10 + 0x24) == 0xc)) &&
                 (1 < (ushort)(*(short *)(iVar10 + 0xae) + 2U))) {
                FUN_001a7740(param_1,uVar2,*(undefined1 *)(iVar10 + 0xac),*(short *)(iVar10 + 0xae),
                             *(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14),
                             *(undefined1 *)(iVar10 + 200),*(undefined1 *)(iVar10 + 0xc9),
                             *(undefined1 *)(iVar10 + 0xca),*(undefined2 *)(iVar10 + 0xcc),
                             *(undefined2 *)(iVar10 + 0xce),*(undefined1 *)(iVar10 + 0xd0),0,0xc);
              }
            }
          }
          else if (uVar9 == 1) {
            CsrBtCmPropgateBlueCoreInitializedEvents(param_1,uVar2,0);
          }
        }
        else if (uVar9 == 0x20) {
          piVar11 = param_1 + 0x77;
          do {
            while (iVar10 = CsrBtBdAddrEqZero(piVar11), iVar10 == 0) {
              iVar10 = piVar11[0xd];
              iVar7 = *piVar11;
              piVar12 = piVar11 + 0x1f;
              iVar6 = piVar11[1];
              uVar3 = *(undefined2 *)((int)piVar11 + 6);
              puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
              *puVar5 = 0x8726;
              puVar5[6] = (short)iVar10;
              *(int *)(puVar5 + 2) = iVar7;
              *(char *)(puVar5 + 4) = (char)iVar6;
              puVar5[5] = uVar3;
              CsrSchedMessagePut(uVar2,0x104,puVar5);
              piVar11 = piVar12;
              if (piVar12 == param_1 + 0x16f) goto joined_r0x001a8c50;
            }
            piVar11 = piVar11 + 0x1f;
          } while (piVar11 != param_1 + 0x16f);
        }
        else if (uVar9 == 0x40) {
          piVar11 = param_1 + 0x77;
          do {
            while (iVar10 = CsrBtBdAddrEqZero(piVar11), iVar10 == 0) {
              iVar16 = piVar11[5];
              iVar10 = piVar11[0x12];
              piVar12 = piVar11 + 0x1f;
              iVar7 = *piVar11;
              iVar6 = piVar11[1];
              uVar3 = *(undefined2 *)((int)piVar11 + 6);
              puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
              *(int *)(puVar5 + 6) = iVar16;
              *puVar5 = 0x8730;
              *(int *)(puVar5 + 2) = iVar7;
              *(char *)(puVar5 + 4) = (char)iVar6;
              puVar5[5] = uVar3;
              *(char *)(puVar5 + 8) = (char)iVar10;
              CsrSchedMessagePut(uVar2,0x104,puVar5);
              piVar11 = piVar12;
              if (piVar12 == param_1 + 0x16f) goto joined_r0x001a8c50;
            }
            piVar11 = piVar11 + 0x1f;
          } while (piVar11 != param_1 + 0x16f);
        }
        else if (uVar9 == 0x10) {
          piVar12 = param_1 + 0x77;
          piVar11 = piVar12;
          iVar10 = 0;
          do {
            while (iVar6 = CsrBtBdAddrEqZero(piVar11), iVar6 == 0) {
              puVar5 = (undefined2 *)((int)piVar11 + 0x36);
              puVar1 = (undefined1 *)((int)piVar11 + 0x47);
              iVar6 = iVar10 + 1;
              piVar11 = piVar11 + 0x1f;
              FUN_001a7948(uVar2,param_1[iVar10 * 0x1f + 0x77],param_1[iVar10 * 0x1f + 0x78],*puVar5
                           ,*puVar1,0,0xc);
              iVar10 = iVar6;
              if (iVar6 == 8) goto LAB_001a88e0;
            }
            iVar10 = iVar10 + 1;
            piVar11 = piVar11 + 0x1f;
          } while (iVar10 != 8);
LAB_001a88e0:
          iVar10 = 0;
          do {
            iVar6 = CsrBtBdAddrEqZero(piVar12);
            if ((iVar6 == 0) && ((char)piVar12[-0xc] != '\0')) {
              FUN_001a7a2c(uVar2,param_1[iVar10 * 0x1f + 0x77],param_1[iVar10 * 0x1f + 0x78],0,0xc,
                           *(undefined2 *)((int)piVar12 + -0x2e),(short)piVar12[-0xb],
                           *(undefined2 *)((int)piVar12 + -0x2a),(short)piVar12[-10]);
            }
            iVar10 = iVar10 + 1;
            piVar12 = piVar12 + 0x1f;
          } while (iVar10 != 8);
        }
        goto joined_r0x001a8c50;
      }
      if (uVar9 == 0x800) {
        CsrBtCmPropagateInquiryPageEvents(param_1,uVar2,0);
        goto joined_r0x001a8c50;
      }
      if (uVar9 < 0x801) {
        if (uVar9 == 0x200) {
          piVar11 = param_1 + 0x77;
          do {
            iVar10 = CsrBtBdAddrEqZero(piVar11);
            if ((iVar10 == 0) && (cVar13 = *(char *)((int)piVar11 + 0x46), cVar13 != -1)) {
              iVar7 = *piVar11;
              iVar10 = piVar11[0xc];
              uVar3 = *(undefined2 *)((int)piVar11 + 0x32);
              iVar6 = piVar11[1];
              uVar4 = *(undefined2 *)((int)piVar11 + 6);
              puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
              *puVar5 = 0x8733;
              *(int *)(puVar5 + 2) = iVar7;
              puVar5[7] = (short)iVar10;
              *(char *)(puVar5 + 4) = (char)iVar6;
              puVar5[5] = uVar4;
              *(char *)(puVar5 + 6) = cVar13;
              puVar5[8] = uVar3;
              puVar5[9] = 0;
              puVar5[10] = 0xc;
              CsrSchedMessagePut(uVar2,0x104,puVar5);
            }
            piVar11 = piVar11 + 0x1f;
          } while (piVar11 != param_1 + 0x16f);
        }
        else if (uVar9 == 0x400) {
          piVar11 = param_1 + 0x77;
          do {
            iVar10 = CsrBtBdAddrEqZero(piVar11);
            if ((iVar10 == 0) && (piVar12 = (int *)param_1[0x17e], piVar12 != (int *)0x0)) {
              cVar13 = '\0';
              do {
                while ((((iVar10 = piVar12[3], iVar10 != 0 && (*(int *)(iVar10 + 4) == 0x19)) &&
                        (iVar10 = CsrBtBdAddrEq(piVar11,iVar10 + 0x38), iVar10 != 0)) &&
                       (*(int *)(piVar12[3] + 0x68) == 4))) {
                  iVar6 = *piVar11;
                  iVar10 = piVar11[1];
                  uVar3 = *(undefined2 *)((int)piVar11 + 6);
                  puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
                  *puVar5 = 0x8734;
                  puVar5[5] = uVar3;
                  *(int *)(puVar5 + 2) = iVar6;
                  *(char *)(puVar5 + 4) = (char)iVar10;
                  *(char *)(puVar5 + 6) = cVar13;
                  cVar13 = cVar13 + '\x01';
                  *(undefined4 *)(puVar5 + 8) = 0;
                  CsrSchedMessagePut(uVar2,0x104,puVar5);
                  piVar12 = (int *)*piVar12;
                  if (piVar12 == (int *)0x0) goto LAB_001a8d52;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
LAB_001a8d52:
            piVar11 = piVar11 + 0x1f;
          } while (piVar11 != param_1 + 0x16f);
        }
        else if (uVar9 == 0x100) {
          piVar11 = param_1 + 0x77;
          iVar10 = 0;
          do {
            iVar6 = CsrBtBdAddrEqZero(piVar11);
            if ((iVar6 == 0) && (*(char *)((int)piVar11 + 0x43) != '\0')) {
              FUN_001a7b34(uVar2,param_1[iVar10 * 0x1f + 0x77],param_1[iVar10 * 0x1f + 0x78],
                           (int)piVar11 + -0x26,0,0xc);
            }
            piVar11 = piVar11 + 0x1f;
            iVar10 = iVar10 + 1;
          } while (piVar11 != param_1 + 0x16f);
        }
        goto joined_r0x001a8c50;
      }
      if (uVar9 == 0x2000) {
        piVar11 = param_1 + 0x77;
        iVar10 = 0;
        do {
          iVar6 = CsrBtBdAddrEqZero(piVar11);
          if (iVar6 == 0) {
            FUN_001a7ab4(uVar2,param_1[iVar10 * 0x1f + 0x77],param_1[iVar10 * 0x1f + 0x78],0,0,
                         (short)piVar11[0x10],0,0xc);
          }
          iVar10 = iVar10 + 1;
          piVar11 = piVar11 + 0x1f;
        } while (iVar10 != 8);
        goto joined_r0x001a8c50;
      }
      if (uVar9 < 0x2001) {
        if (uVar9 == 0x1000) {
          CsrBtCmPropagateLeScanEvent(param_1,uVar2,param_1 + 499,0);
          CsrBtCmPropagateLeAdvertisingEvent(param_1,uVar2,(int)param_1 + 0x7d2,0);
          for (piVar11 = (int *)param_1[0x1f7]; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            CsrBtCmPropagateLeConnectionEvent(param_1,uVar2,piVar11 + 1,0);
          }
        }
        goto joined_r0x001a8c50;
      }
      if (uVar9 != 0x4000) {
        if (uVar9 == 0x10000) {
          local_30 = 0xc;
          local_2e = 0;
          CsrBtCmPropgateBlueCoreDeInitializedEvents(param_1,uVar2,&local_2e,&local_30);
        }
        goto joined_r0x001a8c50;
      }
      if (param_1[0x52] == 0) goto joined_r0x001a8c50;
      uVar15 = uVar15 + 1;
      CsrBtCmPropagateLocalNameChangeEvent(param_1,uVar2,param_1[0x52],0);
    } while (uVar15 != 0x12);
LAB_001a883e:
    *(uint *)(local_50 + 2) = uVar8;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
