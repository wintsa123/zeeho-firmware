// 功能：功能未能确认；可见对 dm_acl_find_by_tbdaddr_acl_type 的调用。
// 名称：sm_find_by_tbdaddr
// 地址：0x269db0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_find_by_tbdaddr(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(param_1,1);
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
