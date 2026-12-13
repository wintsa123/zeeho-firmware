// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：dm_sm_acl_reset
// 地址：0x266264
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_acl_reset(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 4) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 2) = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
