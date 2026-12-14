// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler、ap_is_log_enable、get_log_level，使用字符串 "%s %d CsrBtCmServiceManagerLocalQueueHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0019d804
// 地址：0x19d804
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019d804(int param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14,param_2,&__DT_PLTGOT);
  *puVar3 = 0x8729;
  uVar5 = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 400);
  *(undefined4 *)(puVar3 + 4) = uVar5;
  *(undefined1 *)(puVar3 + 6) = param_3;
  puVar3[7] = (short)param_2;
  uVar1 = *(undefined2 *)(param_1 + 0x170);
  puVar3[8] = param_4;
  puVar3[9] = param_5;
  CsrSchedMessagePut(uVar1,0x104,puVar3);
  CsrBtCmDmLocalQueueHandler();
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "csrBtCmModeChangeCfmMsgSend",0x7d);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}
