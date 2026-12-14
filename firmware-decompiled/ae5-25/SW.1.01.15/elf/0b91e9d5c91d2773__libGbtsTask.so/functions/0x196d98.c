// 功能：实现 CsrBtCmBnepDisconnectResHandler：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrBtCmBnepDisconnectResHandler
// 地址：0x196d98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepDisconnectResHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  bool bVar6;

  iVar3 = __stack_chk_guard;
  iVar5 = *param_1;
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = *(undefined2 *)(iVar5 + 2);
  uVar2 = *(undefined2 *)(iVar5 + 4);
  bVar6 = iVar3 != __stack_chk_guard;
  *puVar4 = 0x111;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_BNEP_IFACEQUEUE,0x111,puVar4);
  return;
}
