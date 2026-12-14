// 功能：实现 CsrBtCml2caCancelConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrMutexLock、CsrMutexUnlock、CsrBtBdAddrEq、CsrBtCmScRejectedForSecurityReasonMsgSend、CsrBtCmSmCancelSppRepairInd，操作全局量 LAB_001aaf0c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCml2caCancelConnectReqHandler
// 地址：0x1aae1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCml2caCancelConnectReqHandler(int *param_1)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uStack_37;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  piVar5 = param_1 + 0x5d;
  iVar6 = *param_1;
  puVar7 = (undefined4 *)(iVar6 + 4);
  sVar1 = *(short *)(iVar6 + 2);
  local_34 = *puVar7;
  uStack_30 = *(undefined4 *)(iVar6 + 8);
  local_2c = __stack_chk_guard;
  sVar2 = *(short *)(iVar6 + 0xc);
  CsrMutexLock(piVar5);
  if ((*(char *)((int)param_1 + 0x172) == '\0') || ((short)param_1[0x67] != 0x109)) {
    CsrMutexUnlock(piVar5);
  }
  else {
    CsrMutexUnlock(piVar5);
    for (piVar5 = (int *)param_1[0x17e]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      psVar3 = (short *)piVar5[3];
      if ((((psVar3 != (short *)0x0) && (psVar3[5] == sVar2)) && (*psVar3 == sVar1)) &&
         ((iVar4 = CsrBtBdAddrEq(psVar3 + 0x1c,&local_34), iVar4 != 0 &&
          (*(int *)(piVar5[3] + 4) - 0xfU < 2)))) {
        *(undefined1 *)(param_1 + 0x185) = 1;
        CsrBtCmScRejectedForSecurityReasonMsgSend(param_1,*puVar7,*(undefined4 *)(iVar6 + 8));
        if (param_1[0x186] == 3) {
          CsrBtCmSmCancelSppRepairInd(param_1);
          CsrBtCmL2CaConnectCfmErrorHandler(param_1,piVar5,3,0xc);
          goto LAB_001aaf0c;
        }
        iVar6 = CsrBtCmDmCancelPageOrDetach(param_1,*puVar7,*(undefined4 *)(iVar6 + 8));
        if (iVar6 == 0) {
          if (param_1[0x186] != 2) goto LAB_001aaf0c;
          L2CA_DisconnectReq(*(undefined2 *)(piVar5[3] + 0x10));
        }
        param_1[0x186] = 4;
        goto LAB_001aaf0c;
      }
    }
  }
  iVar4 = cancelServiceManagerMsg
                    (param_1,0x109,*(undefined2 *)(iVar6 + 2),*(undefined4 *)(iVar6 + 4),
                     *(undefined4 *)(iVar6 + 8),0xff,*(undefined2 *)(iVar6 + 0xc),&uStack_37,
                     &local_36);
  if (iVar4 != 0) {
    FUN_001a9b30(*(undefined2 *)(iVar6 + 2),0,*(undefined2 *)(iVar6 + 0xc),0,0,*puVar7,
                 *(undefined4 *)(iVar6 + 8),3,0xc,local_36);
  }
LAB_001aaf0c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
