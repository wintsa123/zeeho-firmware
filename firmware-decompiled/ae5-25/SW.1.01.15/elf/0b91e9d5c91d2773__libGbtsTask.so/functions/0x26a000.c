// 功能：功能未能确认；可见对 sm_aes_pairing_freed、dm_free_upstream_primitive 的调用。
// 名称：sm_free
// 地址：0x26a000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_free(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  puVar2 = &p_acl_list;
  do {
    puVar2 = (undefined4 *)*puVar2;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0026a026;
  } while (param_1 != puVar2[0x15]);
  puVar2[0x15] = 0;
LAB_0026a026:
  sm_aes_pairing_freed(param_1);
  dm_free_upstream_primitive(*(undefined4 *)(param_1 + 0x50));
  dm_free_upstream_primitive(*(undefined4 *)(param_1 + 0x54));
  timer_cancel(param_1 + 0x58);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
