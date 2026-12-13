// 功能：功能未能确认；可见对 dm_acl_find_by_handle、dm_acl_is_ble 的调用。
// 名称：sm_find_by_handle
// 地址：0x269e14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_find_by_handle(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_handle();
  if ((iVar2 == 0) || (iVar3 = dm_acl_is_ble(), iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar2 + 0x54);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
