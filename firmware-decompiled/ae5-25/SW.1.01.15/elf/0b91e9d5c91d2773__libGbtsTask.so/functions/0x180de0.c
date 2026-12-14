// 功能：实现 CsrBtSppConnectedStateSppDataPathStatusReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtSppMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateSppDataPathStatusReqHandler
// 地址：0x180de0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppDataPathStatusReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  bool bVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x26);
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = param_1[2];
  *puVar3 = 0x8011;
  puVar3[1] = uVar1;
  bVar5 = iVar2 != __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(iVar4 + 2);
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar3);
  return;
}
