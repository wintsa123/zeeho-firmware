// 功能：实现 CsrBtCmScDmDeleteStoredLinkKeyReq：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScDmDeleteStoredLinkKeyReq
// 地址：0x1a1c98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmDeleteStoredLinkKeyReq(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 6) = param_3;
  *puVar3 = 7;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined4 *)(puVar3 + 4) = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar3);
  return;
}
