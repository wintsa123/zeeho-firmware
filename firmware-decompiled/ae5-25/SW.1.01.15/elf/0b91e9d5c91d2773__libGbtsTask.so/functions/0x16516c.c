// 功能：实现 CsrBtAvRegisterStreamHandleReqHandler：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、CsrPmemAlloc、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvRegisterStreamHandleReqHandler
// 地址：0x16516c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvRegisterStreamHandleReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x774) + 2);
  *(undefined2 *)(param_1 + 0x790) = uVar1;
  iVar3 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar4 = 0x801f;
  if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(uVar1,puVar4);
  return;
}
