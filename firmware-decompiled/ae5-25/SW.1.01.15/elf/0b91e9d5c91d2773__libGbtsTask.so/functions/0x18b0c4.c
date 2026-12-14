// 功能：实现 CsrBtScGo2Idle：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScGo2Idle
// 地址：0x18b0c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScGo2Idle(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x1e;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar3);
  return;
}
