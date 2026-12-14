// 功能：实现 CsrBtCmDmHciInquiryCompleteHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmFlushCmCacheStartTimer、CsrBtCmPropgateEvent，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmDmHciInquiryCompleteHandler
// 地址：0x19bda0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciInquiryCompleteHandler(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  int *piVar8;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s",0x31616c);
  }
  iVar4 = __stack_chk_guard;
  iVar7 = *param_1;
  if (*(char *)(iVar7 + 4) == '\0') {
    if (param_1[9] == 0) {
      param_1[10] = 0;
      if (iVar3 == iVar4) {
        CsrBtCmFlushCmCacheStartTimer(param_1);
        return;
      }
      goto LAB_0019bf70;
    }
    param_1[9] = 2;
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
    if ((*(char *)((int)param_1 + 0x122) == '\0') ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x35) << 0x1f))) {
      if (iVar3 == __stack_chk_guard) {
        CsrBtCmStartInquiry(param_1);
        return;
      }
      goto LAB_0019bf70;
    }
    param_1[10] = 5;
    if (param_1[0x4a] != 0) {
      CsrSchedTimerCancel(param_1[0x4a],0,0);
      param_1[0x4a] = 0;
    }
    if ((char)param_1[0x4b] != '\0') {
      CsrBtCmWriteInquiryScanSettingsReqSend
                (CSR_BT_CM_IFACEQUEUE,*(undefined2 *)((int)param_1 + 0x12e),(short)param_1[0x4c]);
      *(undefined1 *)(param_1 + 0x4b) = 0;
    }
    uVar2 = CSR_BT_CM_IFACEQUEUE;
    *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)((int)param_1 + 0xde);
    *(short *)((int)param_1 + 0x12e) = (short)param_1[0x37];
    CsrBtCmWriteInquiryScanSettingsReqSend(uVar2,0x800);
    *(undefined1 *)(param_1 + 0x4b) = 1;
    if ((uint)param_1[0x49] < 10000) {
      puVar5 = (undefined4 *)(param_1[0x49] * 1000);
    }
    else {
      puVar5 = &DAT_000f4240;
      param_1[0x49] = 1000;
    }
    iVar4 = CsrSchedTimerSet(puVar5,&DAT_0019baa1,0,param_1);
    param_1[0x4a] = iVar4;
    param_1[0x49] = param_1[0x49] + 1000;
  }
  else {
    CsrBtCmFlushCmCacheStartTimer(param_1);
    param_1[10] = 0;
    if (param_1[9] != 0) {
      piVar8 = param_1 + 0x5d;
      CsrMutexLock(piVar8);
      if (*(char *)((int)param_1 + 0x172) == '\0') {
        CsrMutexUnlock(piVar8);
        param_1[9] = 0;
        bVar1 = *(byte *)(iVar7 + 4);
        iVar4 = param_1[8];
        puVar6 = (undefined2 *)CsrPmemAlloc(6);
        puVar6[1] = (ushort)bVar1;
        puVar6[2] = 0;
        *puVar6 = 0x8401;
        CsrSchedMessagePut((short)iVar4,0x104);
        *(undefined1 *)((int)param_1 + 0x122) = 0;
        param_1[0x49] = 1000;
      }
      else {
        CsrMutexUnlock(piVar8);
        param_1[9] = 2;
      }
      CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
    }
  }
  if (iVar3 == __stack_chk_guard) {
    return;
  }
LAB_0019bf70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
