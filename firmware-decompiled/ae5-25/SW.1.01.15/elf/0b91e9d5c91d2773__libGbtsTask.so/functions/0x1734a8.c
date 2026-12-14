// 功能：实现 AvrcpImagingAbortCfmSend：处理异常、断言或终止执行流程；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：AvrcpImagingAbortCfmSend
// 地址：0x1734a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void AvrcpImagingAbortCfmSend(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar3 + 1) = param_2;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8004;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x138,puVar3);
  return;
}
