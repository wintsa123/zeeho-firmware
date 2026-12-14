// 功能：实现 CsrBtAvConnectIndSend：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvConnectIndSend
// 地址：0x169ee4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvConnectIndSend
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 1) = param_2;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8000;
  *(undefined4 *)(puVar3 + 2) = param_3;
  *(undefined4 *)(puVar3 + 4) = param_4;
  *(undefined4 *)(puVar3 + 6) = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvMessagePut(param_1,puVar3);
  return;
}
