// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、CsrSchedTaskQueueGet、CsrSchedMessagePut、ObexUtilCliDisconnect、CsrBtMapcMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001537a8
// 地址：0x1537a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001537a8(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  if (param_2 == 0x20) {
    if (*(char *)(param_1 + 0x21) == '\0') {
      puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
      *puVar5 = 0x201;
      uVar6 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(puVar5 + 4) = uVar6;
      *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(param_1 + 0x20);
      uVar4 = CsrSchedTaskQueueGet();
      uVar2 = *(undefined2 *)(param_1 + 0xe);
      puVar5[7] = uVar4;
      puVar5[8] = uVar2;
      *(undefined1 *)(puVar5 + 9) = 0;
      CsrSchedMessagePut(CSR_BT_MAPC_IFACEQUEUE,300,puVar5);
      cVar1 = *(char *)(param_1 + 0x16);
      goto joined_r0x0015389e;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x21) = 0;
    puVar5 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar5 = 0x201;
    uVar6 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(puVar5 + 4) = uVar6;
    *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(param_1 + 0x20);
    uVar4 = CsrSchedTaskQueueGet();
    uVar2 = *(undefined2 *)(param_1 + 0xe);
    puVar5[7] = uVar4;
    puVar5[8] = uVar2;
    *(undefined1 *)(puVar5 + 9) = 1;
    CsrSchedMessagePut(CSR_BT_MAPC_IFACEQUEUE,300,puVar5);
  }
  cVar1 = *(char *)(param_1 + 0x16);
joined_r0x0015389e:
  if (cVar1 == '\x02') {
    ObexUtilCliDisconnect(*(undefined4 *)(param_1 + 0x28),*(char *)(param_1 + 0x5b) == '\0');
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(6);
    uVar2 = *(undefined2 *)(param_1 + 4);
    *(char *)(puVar5 + 2) = (char)param_2;
    uVar4 = *(undefined2 *)(param_1 + 0xe);
    puVar5[1] = uVar2;
    *puVar5 = 0x8012;
    CsrBtMapcMessagePut(uVar4,puVar5);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_3);
  return;
}
