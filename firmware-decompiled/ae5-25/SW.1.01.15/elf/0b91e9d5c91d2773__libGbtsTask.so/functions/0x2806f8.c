// 功能：功能未能确认。
// 名称：rfc_af_local_disconnect_pending
// 地址：0x2806f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_af_local_disconnect_pending(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *(ushort *)(*(int *)(param_1 + 8) + 0x34) = *(ushort *)(*(int *)(param_1 + 8) + 0x34) | 0x40;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
