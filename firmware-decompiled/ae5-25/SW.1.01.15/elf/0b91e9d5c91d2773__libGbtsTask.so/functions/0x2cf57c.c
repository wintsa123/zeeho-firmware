// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1a 处的操作。
// 名称：CsrBtGattAppInitDbCharacDescrList
// 地址：0x2cf57c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAppInitDbCharacDescrList(int param_1)

{
  int iVar1;

  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
