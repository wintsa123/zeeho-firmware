// 功能：功能未能确认；可见对 dm_acl_find_by_handle、tbdaddr_copy_to_bd_addr 的调用。
// 名称：dm_acl_get_bd_addr_by_handle
// 地址：0x26411c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_get_bd_addr_by_handle(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_handle(param_2);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    tbdaddr_copy_to_bd_addr(param_1,iVar2 + 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
