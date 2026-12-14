// 功能：实现 CsrBtHfAtResponseTimeout：执行同步、等待或加解锁操作；调用 SendConfirmMessage、CsrMessageQueuePop、CsrBtHfCommonAtCmdPrimReqHandler、FindCurrentCmdFromPayload、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfAtResponseTimeout
// 地址：0x175350
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAtResponseTimeout(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  short local_22;
  int local_20;
  int local_1c;

  *(uint *)(param_2 + 0x28) = (uint)param_1;
  iVar3 = *(int *)(param_2 + 0x20) + (short)(ushort)param_1 * 0xe8;
  local_1c = __stack_chk_guard;
  puVar4 = *(undefined1 **)(iVar3 + 0x84);
  *(undefined4 *)(puVar4 + 0x14) = 0;
  SendConfirmMessage(param_2,0);
  if ((*(int *)(iVar3 + 0x88) == 0) || (*(uint *)(iVar3 + 0x1c) < 10)) {
    iVar1 = CsrMessageQueuePop(puVar4 + 4,&local_22,&local_20);
    if (iVar1 == 0) {
      *puVar4 = 1;
    }
    else if (local_22 == 0x10e) {
      *puVar4 = 1;
      *(undefined2 *)(param_2 + 0x14) = 0x10e;
      *(int *)(param_2 + 0x10) = local_20;
      CsrBtHfCommonAtCmdPrimReqHandler(param_2);
    }
    else {
      uVar2 = FindCurrentCmdFromPayload(*(undefined4 *)(local_20 + 0xc));
      *(undefined4 *)(iVar3 + 0x88) = uVar2;
      CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,local_22,local_20);
      uVar2 = CsrSchedTimerSet((uint)*(byte *)(param_2 + 100) * 1000000,CsrBtHfAtResponseTimeout,
                               *(undefined2 *)(param_2 + 0x28),param_2);
      *(undefined4 *)(puVar4 + 0x14) = uVar2;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
