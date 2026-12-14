// 功能：实现 sm_drop_link：处理相关业务逻辑；调用 sm_acl_from_pairing、dm_acl_close、__stack_chk_fail，根据条件分支处理。
// 名称：sm_drop_link
// 地址：0x268c48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_drop_link(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = sm_acl_from_pairing();
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    dm_acl_close(iVar2,5,0x13,0x4000);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
