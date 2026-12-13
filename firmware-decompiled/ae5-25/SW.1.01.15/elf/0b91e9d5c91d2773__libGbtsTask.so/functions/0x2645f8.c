// 功能：功能未能确认；可见对 dm_acl_find_by_bd_addr 的调用。
// 名称：dm_acl_find_connected_by_bd_addr
// 地址：0x2645f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_find_connected_by_bd_addr(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_bd_addr();
  if ((iVar2 != 0) && (*(short *)(iVar2 + 4) == -1)) {
    iVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
