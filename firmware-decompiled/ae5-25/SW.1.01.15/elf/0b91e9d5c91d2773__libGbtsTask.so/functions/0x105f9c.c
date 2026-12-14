// 功能：实现 CsrBtPanAppStartDisconnect：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPanAppStartDisconnect
// 地址：0x105f9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPanAppStartDisconnect(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(4);
  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 0x20);
  *puVar4 = 5;
  puVar4[1] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar4);
  return;
}
