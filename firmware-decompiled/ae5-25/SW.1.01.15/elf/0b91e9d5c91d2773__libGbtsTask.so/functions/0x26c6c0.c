// 功能：功能未能确认；可见将 0 写入 piVar2 偏移 1 处的操作。
// 名称：sm_aes_pairing_freed
// 地址：0x26c6c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_pairing_freed(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  for (piVar2 = (int *)smcb._44_4_; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (piVar2[3] == param_1) {
      *(undefined1 *)(piVar2 + 1) = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
