// 功能：实现 CsrBtBslXStateCmBnepConnectIndHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtBdAddrFromEtherAddr、CsrBtBslFindBdAddrIndex、CsrBtBslFindEmptyIndex、CsrBtBdAddrEqZero、CsrBtCmBnepDisconnectReq_struct，使用字符串 "izeof"，并访问全局量 LAB_001b9d74，根据条件分支处理。
// 名称：CsrBtBslXStateCmBnepConnectIndHandler
// 地址：0x1b9cd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateCmBnepConnectIndHandler(int param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar10 = *(int *)(param_1 + 0xb8);
  local_2c = __stack_chk_guard;
  CsrBtBdAddrFromEtherAddr(&local_40,iVar10 + 4);
  local_34 = local_40;
  uStack_30 = uStack_3c;
  iVar4 = CsrBtBslFindBdAddrIndex(param_1,&local_34);
  if ((iVar4 == 0xff) && (iVar4 = CsrBtBslFindEmptyIndex(param_1), iVar4 == 0xff))
  goto LAB_001b9d74;
  puVar11 = (undefined4 *)(iVar4 * 0x14 + param_1);
  iVar5 = CsrBtBdAddrEqZero(puVar11);
  if (iVar5 != 0) {
    *puVar11 = local_34;
    puVar11[1] = uStack_30;
  }
  sVar1 = *(short *)(iVar10 + 0x10);
  sVar2 = *(short *)(iVar10 + 0x12);
  if (sVar1 == 0) {
    if (sVar2 == 0xc) {
      iVar5 = iVar4 * 0x14 + param_1;
      if (*(char *)(iVar5 + 0x11) != '\0') {
        CsrBtCmBnepDisconnectReq_struct(0,*(undefined2 *)(iVar10 + 2));
        CsrBtCmPutMessageDownstream();
        *(undefined1 *)(iVar5 + 0x10) = 5;
        *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(iVar10 + 2);
        goto LAB_001b9d74;
      }
      uVar6 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(iVar10 + 0xc));
      uVar7 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(iVar10 + 10));
      uVar9 = *(undefined2 *)(iVar10 + 2);
      *(short *)(param_1 + 0xee) = (short)uVar6;
      *(short *)(param_1 + 0xf0) = (short)uVar7;
      CsrBtBslSendBslConnectInd(*(undefined2 *)(param_1 + 0xd8),uVar9,&local_34,uVar7,uVar6,0,0x15);
      if (*(char *)(iVar5 + 0x10) == '\x02') {
        *(undefined1 *)(iVar5 + 0x10) = 4;
        *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(iVar10 + 2);
        *(undefined1 *)(iVar5 + 0x12) = 0;
        *(undefined1 *)(iVar5 + 0x13) = 0;
        if ((*(char *)(param_1 + 0xf5) != '\0') ||
           ((int)((uint)*(ushort *)(iVar5 + 0xe) << 0x1d) < 0)) goto LAB_001b9efe;
LAB_001b9e6c:
        uVar9 = *(undefined2 *)(iVar10 + 2);
        *(undefined2 *)(param_1 + 0xde) = 0;
        CsrBtCmBnepSwitchRoleReq_struct(uVar9);
        CsrBtCmPutMessageDownstream();
      }
      else {
        *(undefined1 *)(iVar5 + 0x10) = 4;
        *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(iVar10 + 2);
        *(undefined1 *)(iVar5 + 0x12) = 0;
        *(undefined1 *)(iVar5 + 0x13) = 0;
        if ((*(char *)(param_1 + 0xf5) == '\0') && ((*(ushort *)(param_1 + 0xe0) & 0xfffb) != 0))
        goto LAB_001b9e6c;
LAB_001b9efe:
        iVar4 = iVar4 * 0x14 + param_1;
        uVar6 = CsrSchedTimerSet(&DAT_002dc6c0,&DAT_001b92d9,*(undefined2 *)(iVar4 + 0xc),param_1);
        *(undefined4 *)(iVar4 + 8) = uVar6;
      }
      iVar4 = CsrBtBdAddrEq(param_1 + 0xa4,&local_34);
      if (iVar4 != 0) {
        Go2Idle(param_1);
      }
      goto LAB_001b9d74;
    }
LAB_001b9d38:
    uVar8 = *(undefined2 *)(iVar10 + 2);
    uVar3 = *(undefined2 *)(param_1 + 0xd8);
    uVar6 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(iVar10 + 10));
    uVar7 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(iVar10 + 0xc));
    uVar12 = *(undefined2 *)(iVar10 + 0x12);
    uVar9 = *(undefined2 *)(iVar10 + 0x10);
  }
  else {
    if (sVar2 == 0xc && sVar1 == 3) {
      if (*(char *)(iVar4 * 0x14 + param_1 + 0x11) == '\0') goto LAB_001b9d74;
    }
    else {
      if (sVar2 != 0x20 || sVar1 != 4) goto LAB_001b9d38;
      iVar4 = iVar4 * 0x14 + param_1;
      if (*(char *)(iVar4 + 0x11) == '\0') {
        if (*(ushort *)(param_1 + 0xde) < 5) {
          *(ushort *)(param_1 + 0xde) = *(ushort *)(param_1 + 0xde) + 1;
          uVar6 = CsrSchedTimerSet("izeof",CsrBtBslXStateCsrBtCmBnepConnectReqSendTimerHandler,0,
                                   param_1);
          *(undefined4 *)(param_1 + 0xd0) = uVar6;
          *(undefined1 *)(iVar4 + 0x10) = 3;
          goto LAB_001b9d74;
        }
        uVar8 = *(undefined2 *)(iVar10 + 2);
        uVar3 = *(undefined2 *)(param_1 + 0xd8);
        uVar9 = 4;
        uVar12 = 0x20;
        uVar6 = 0;
        uVar7 = 0;
        goto LAB_001b9d62;
      }
    }
    uVar8 = *(undefined2 *)(iVar10 + 2);
    uVar3 = *(undefined2 *)(param_1 + 0xd8);
    uVar6 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(iVar10 + 10));
    uVar9 = 2;
    uVar7 = CsrBtBslGetRoleFromUuid(*(undefined2 *)(iVar10 + 0xc));
    uVar12 = 0x15;
  }
LAB_001b9d62:
  CsrBtBslSendBslConnectInd(uVar3,uVar8,&local_34,uVar6,uVar7,uVar9,uVar12);
  Go2Idle(param_1);
  CsrBtBslClearConnection(puVar11);
LAB_001b9d74:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
