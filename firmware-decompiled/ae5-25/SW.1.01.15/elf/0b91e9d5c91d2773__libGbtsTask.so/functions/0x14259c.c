// 功能：实现 CsrBtSppAppStartDisconnect：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppAppStartDisconnect
// 地址：0x14259c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppStartDisconnect(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *puVar2 = 3;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_1 + 0x2e);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x14),0x10b,puVar2);
  return;
}
