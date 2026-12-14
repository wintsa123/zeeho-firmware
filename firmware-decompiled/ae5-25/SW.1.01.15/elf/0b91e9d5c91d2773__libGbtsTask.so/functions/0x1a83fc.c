// 功能：实现 CsrBtCmPropagateInquiryPageEvents：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropagateInquiryPageEvents
// 地址：0x1a83fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateInquiryPageEvents(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x24);
  cVar1 = *(char *)(param_1 + 0x14c);
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(bool *)(puVar3 + 1) = iVar4 != 1;
  *(bool *)((int)puVar3 + 3) = cVar1 != '\x01';
  iVar4 = __stack_chk_guard;
  *puVar3 = 0x8735;
  if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar3);
  return;
}
