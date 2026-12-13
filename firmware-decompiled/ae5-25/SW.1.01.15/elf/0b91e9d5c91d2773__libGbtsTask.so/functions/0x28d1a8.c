// 功能：功能未能确认；可见对 CsrBtUtilSdrGetAttributePointer 的调用。
// 名称：CsrBtUtilSdrGetAttributeUuid
// 地址：0x28d1a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetAttributeUuid(void)

{
  int iVar1;
  int iVar2;
  undefined2 *in_r3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtUtilSdrGetAttributePointer();
  if (iVar2 != 0) {
    *in_r3 = *(undefined2 *)(iVar2 + 4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
