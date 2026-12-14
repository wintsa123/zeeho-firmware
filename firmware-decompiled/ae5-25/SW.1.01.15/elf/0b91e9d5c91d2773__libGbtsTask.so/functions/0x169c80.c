// 功能：实现 CsrBtAvRegisterStreamHandleCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理。
// 名称：CsrBtAvRegisterStreamHandleCfmSend
// 地址：0x169c80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvRegisterStreamHandleCfmSend(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x801f;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(param_1,puVar3);
  return;
}
