// 功能：实现 CsrBtCmPropagateHighPriorityIndStatusEvents：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropagateHighPriorityIndStatusEvents
// 地址：0x1a85b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateHighPriorityIndStatusEvents
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_4;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar4 = 0x874c;
  iVar3 = __stack_chk_guard;
  uVar5 = param_3[1];
  *(undefined4 *)(puVar4 + 2) = *param_3;
  *(undefined4 *)(puVar4 + 4) = uVar5;
  *(undefined1 *)(puVar4 + 6) = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar4);
  return;
}
