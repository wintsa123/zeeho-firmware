// 功能：功能未能确认；可见对 dm_acl_find_by_tbdaddr_acl_type 的调用。
// 名称：sm_find_by_tbdaddr_and_trans
// 地址：0x269de4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_find_by_tbdaddr_and_trans(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type();
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + 0x54);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
