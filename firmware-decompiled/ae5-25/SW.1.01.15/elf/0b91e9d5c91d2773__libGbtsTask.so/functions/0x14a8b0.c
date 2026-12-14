// 功能：实现 CsrBtHidhCancelConnectAcceptCfmSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhCancelConnectAcceptCfmSend
// 地址：0x14a8b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhCancelConnectAcceptCfmSend
               (int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0xffff) {
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_4;
  puVar3[1] = param_3;
  *(undefined1 *)(puVar3 + 3) = param_2;
  *puVar3 = 0x8000;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  CsrSchedMessagePut(param_1,0x11f,puVar3);
  return;
}
