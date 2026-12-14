// 功能：实现 CsrBtAvAbortCfmSend：处理异常、断言或终止执行流程；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvAbortCfmSend
// 地址：0x16a444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAbortCfmSend(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  short sVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar2 + 1) = param_2;
  *(undefined1 *)((int)puVar2 + 3) = param_3;
  sVar3 = *(short *)(param_1 + 0x790);
  *puVar2 = 0x801d;
  if (sVar3 == -1) {
    sVar3 = *(short *)(param_1 + 0x78e);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(sVar3,puVar2);
  return;
}
