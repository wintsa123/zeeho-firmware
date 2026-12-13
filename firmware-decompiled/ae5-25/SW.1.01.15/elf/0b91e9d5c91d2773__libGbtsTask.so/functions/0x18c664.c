// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：CsrBtSdSynchronizeReqIdleState
// 地址：0x18c664
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSynchronizeReqIdleState(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(*param_1 + 2);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                        (char)param_1[2],2);
  }
  *(undefined1 *)(param_1 + 2) = 2;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)((int)param_1 + 6),0xc);
  }
  *(undefined1 *)((int)param_1 + 6) = 0xc;
  puVar4 = (undefined2 *)CsrPmemAlloc();
  *puVar4 = 10;
  *(undefined4 *)(puVar4 + 2) = 0x200;
  iVar3 = __stack_chk_guard;
  uVar1 = CSR_BT_SD_IFACEQUEUE;
  puVar4[4] = 0;
  puVar4[1] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar4);
  return;
}
