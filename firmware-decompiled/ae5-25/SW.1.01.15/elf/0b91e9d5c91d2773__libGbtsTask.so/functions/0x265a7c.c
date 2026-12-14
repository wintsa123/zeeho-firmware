// 功能：实现 dm_sm_hci_auth_failure：处理相关业务逻辑；调用 dm_acl_find_by_handle、dm_sm_retry_authentication_event、timer_start、FUN_00264e04、__stack_chk_fail，操作全局量 DAT_000f4240、DAT_00264ee5，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_auth_failure
// 地址：0x265a7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_auth_failure(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_21 [5];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_21[0] = param_2;
  iVar1 = dm_acl_find_by_handle();
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x50);
    if (iVar3 == 0) {
      uVar4 = 5;
    }
    else {
      iVar2 = dm_sm_retry_authentication_event(iVar1,local_21);
      uVar4 = 0xffff;
      if (iVar2 == 0xffff) {
        uVar4 = 5;
      }
      timer_start(iVar3 + 0x24,&DAT_000f4240,&DAT_00264ee5,iVar2,iVar1);
    }
    if ((int)((uint)*(ushort *)(iVar1 + 0x48) << 0x17) < 0) {
      local_21[0] = 0x38;
      *(ushort *)(iVar1 + 0x48) = *(ushort *)(iVar1 + 0x48) & 0xfeff;
    }
    FUN_00264e04(iVar1,uVar4,local_21);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
