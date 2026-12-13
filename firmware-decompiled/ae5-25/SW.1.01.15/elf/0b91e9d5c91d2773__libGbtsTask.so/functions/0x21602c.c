// 功能：功能未能确认；可见释放内存的操作。
// 名称：iacPartFree
// 地址：0x21602c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void iacPartFree(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(param_1 + -4);
    do {
      puVar2 = puVar2 + 1;
      CsrPmemFree(*puVar2);
    } while (puVar2 != (undefined4 *)(param_1 + (param_2 - 1U & 0xff) * 4));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
