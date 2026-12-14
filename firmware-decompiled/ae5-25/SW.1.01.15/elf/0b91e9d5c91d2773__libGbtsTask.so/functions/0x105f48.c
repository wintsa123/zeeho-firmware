// 功能：实现 CsrBtPanAppStartActivate：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPanAppStartActivate
// 地址：0x105f48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPanAppStartActivate(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)(puVar3 + 1) = 1;
  iVar2 = __stack_chk_guard;
  puVar3[2] = 4;
  puVar3[3] = 7;
  *puVar3 = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_BSL_IFACEQUEUE,0x112,puVar3);
  return;
}
