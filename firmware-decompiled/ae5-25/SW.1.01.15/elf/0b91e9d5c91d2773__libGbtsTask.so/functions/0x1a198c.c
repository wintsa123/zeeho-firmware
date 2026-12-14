// 功能：实现 CsrBtCmDmAuthoriseIndHandler：处理相关业务逻辑；调用 CsrCmnListSearch、dm_sm_authorise_rsp、CsrPmemFree、CsrBtCmRfcFindRfcConnElementFromServerState、CsrBtBdAddrEq，操作全局量 LAB_001a1a16、LAB_001a19b8，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDmAuthoriseIndHandler
// 地址：0x1a198c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAuthoriseIndHandler(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int *piVar8;

  iVar2 = __stack_chk_guard;
  iVar7 = *param_1;
  if (*(short *)(iVar7 + 4) == 2) {
    if (*(short *)(iVar7 + 6) != 0xf) {
      iVar3 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromReserveBtConnIdPsm,
                               iVar7 + 6);
      if (iVar3 == 0) goto LAB_001a1a16;
      goto LAB_001a19b8;
    }
    uVar4 = returnReserveBnepIdIndex();
LAB_001a19ba:
    cVar6 = *(char *)(iVar7 + 0x14);
    if (cVar6 != '\0' && uVar4 == 0xff) {
LAB_001a1a1c:
      dm_sm_authorise_rsp(iVar7 + 8,*(undefined2 *)(iVar7 + 4),*(undefined2 *)(iVar7 + 6),cVar6,0,0)
      ;
      CsrPmemFree(*param_1);
      *param_1 = 0;
      goto LAB_001a19ee;
    }
  }
  else {
    iVar3 = CsrBtCmRfcFindRfcConnElementFromServerState(param_1,*(undefined1 *)(iVar7 + 6),5);
    if (iVar3 != 0) {
LAB_001a19b8:
      uVar4 = (uint)*(byte *)(iVar3 + 8);
      goto LAB_001a19ba;
    }
LAB_001a1a16:
    cVar6 = *(char *)(iVar7 + 0x14);
    if (cVar6 != '\0') goto LAB_001a1a1c;
  }
  iVar7 = *param_1;
  if (((iVar7 != 0) && (*(char *)(iVar7 + 0x14) != '\0')) && (*(short *)(iVar7 + 4) == 2)) {
    piVar8 = (int *)param_1[0x17e];
    sVar1 = *(short *)(iVar7 + 6);
    if (piVar8 != (int *)0x0) {
      do {
        iVar3 = piVar8[3];
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 1)) &&
           ((*(short *)(iVar3 + 10) == sVar1 &&
            ((iVar5 = CsrBtBdAddrEq(iVar3 + 0x38,iVar7 + 0xc), iVar5 != 0 &&
             (*(char *)(iVar3 + 9) != '\0')))))) {
          dm_sm_authorise_rsp(iVar7 + 8,*(undefined2 *)(iVar7 + 4),*(undefined2 *)(iVar7 + 6),
                              *(undefined1 *)(iVar7 + 0x14),1,0);
          piVar8 = (int *)param_1[0x17e];
          sVar1 = *(short *)(iVar7 + 6);
          goto joined_r0x001a1a9a;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      iVar7 = *param_1;
    }
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,4,iVar7);
  *param_1 = 0;
LAB_001a19ee:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
joined_r0x001a1a9a:
  if (piVar8 == (int *)0x0) goto LAB_001a1acc;
  iVar3 = piVar8[3];
  if ((((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 1)) && (*(short *)(iVar3 + 10) == sVar1)) &&
     ((iVar5 = CsrBtBdAddrEq(iVar3 + 0x38,iVar7 + 0xc), iVar5 != 0 && (*(char *)(iVar3 + 9) == '\0')
      ))) {
    *(undefined1 *)(iVar3 + 9) = 1;
    goto LAB_001a1acc;
  }
  piVar8 = (int *)*piVar8;
  goto joined_r0x001a1a9a;
LAB_001a1acc:
  CsrPmemFree(*param_1);
  *param_1 = 0;
  goto LAB_001a19ee;
}
