// 功能：实现 sm_unlock_acl：执行同步、等待或加解锁操作；调用 dm_acl_find_by_tbdaddr_acl_type、dm_acl_unlock、dm_acl_close、__stack_chk_fail，根据条件分支处理。
// 名称：sm_unlock_acl
// 地址：0x269ed4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_unlock_acl(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_tbdaddr_acl_type();
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (param_3 == 0) {
    if (iVar1 == __stack_chk_guard) {
      dm_acl_unlock(iVar2,0);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    dm_acl_close(iVar2,0,0x13,1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
