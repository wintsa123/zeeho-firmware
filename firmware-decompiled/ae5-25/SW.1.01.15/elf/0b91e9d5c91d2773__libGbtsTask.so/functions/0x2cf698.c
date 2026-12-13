// 功能：功能未能确认；可见对 CsrCmnListInit 的调用。
// 名称：CsrBtGattAppInitDbCharacList
// 地址：0x2cf698
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAppInitDbCharacList(int param_1)

{
  int iVar1;

  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrCmnListInit(param_1 + 0x24,0,CsrBtGattAppInitDbCharacDescrList,
                 CsrBtGattAppFreeDbCharacDescrList);
  return;
}
