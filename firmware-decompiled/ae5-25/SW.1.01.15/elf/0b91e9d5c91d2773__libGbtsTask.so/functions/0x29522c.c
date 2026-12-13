// 功能：功能未能确认；可见对 __kfifo_out_peek 的调用。
// 名称：__kfifo_out
// 地址：0x29522c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_out(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = __kfifo_out_peek();
  bVar3 = iVar1 != __stack_chk_guard;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar2;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
