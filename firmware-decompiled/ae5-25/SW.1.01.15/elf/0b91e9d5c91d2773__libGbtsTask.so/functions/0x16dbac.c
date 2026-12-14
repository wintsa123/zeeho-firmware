// 功能：实现 CsrBtAvrcpUtilGo2Idle：处理相关业务逻辑；调用 CsrPmemAlloc、CsrBtAvrcpMessagePut、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpUtilGo2Idle
// 地址：0x16dbac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilGo2Idle(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 2) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined1 *)(param_1 + 0x10) = 1;
    puVar3 = (undefined2 *)CsrPmemAlloc(2);
    *puVar3 = 0xeeee;
    *(undefined1 *)(param_1 + 0x10) = 1;
    CsrBtAvrcpMessagePut(CSR_BT_AVRCP_IFACEQUEUE,puVar3);
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x30));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x34));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0xeeee;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
