// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x448 处的操作。
// 名称：MsbcInitPLC
// 地址：0x2ef7ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MsbcInitPLC(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  puVar2 = (undefined2 *)(param_1 + -2);
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined2 *)(param_1 + 0x446) = 0;
  iVar1 = __stack_chk_guard;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != (undefined2 *)(param_1 + 0x334));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
