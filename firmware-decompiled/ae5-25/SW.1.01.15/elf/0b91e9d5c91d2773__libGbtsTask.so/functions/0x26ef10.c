// 功能：功能未能确认；可见对 L2CA_RegisterCfm 的调用。
// 名称：MCB_DeviceReady
// 地址：0x26ef10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_DeviceReady(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  for (piVar2 = (int *)mcb._0_4_; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    L2CA_RegisterCfm(*(undefined2 *)(piVar2 + 1),*(undefined2 *)((int)piVar2 + 6),
                     *(undefined2 *)(piVar2 + 3),0,*(undefined2 *)((int)piVar2 + 10),
                     *(undefined2 *)(piVar2 + 2));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
