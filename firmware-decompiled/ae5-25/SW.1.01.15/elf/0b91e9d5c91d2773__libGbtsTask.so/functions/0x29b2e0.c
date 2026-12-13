// 功能：功能未能确认；可见对 CsrGetThreadIndex 的调用。
// 名称：CsrSchedTaskQueueGet
// 地址：0x29b2e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedTaskQueueGet(void)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = CsrGetThreadIndex();
  if (uVar3 < 0xf) {
    uVar2 = *(undefined2 *)(uVar3 * 0x240 + DAT_00485c24 + 2);
  }
  else {
    uVar2 = 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
