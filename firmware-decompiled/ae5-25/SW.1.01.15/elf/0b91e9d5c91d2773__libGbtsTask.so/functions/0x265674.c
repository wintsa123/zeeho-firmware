// 功能：实现 dm_sm_read_encryption_key_size_cc：查询、读取或获取所需数据；调用 dm_acl_find_by_handle、FUN_00264e04、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_read_encryption_key_size_cc
// 地址：0x265674
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_read_encryption_key_size_cc(char param_1,undefined2 *param_2)

{
  int iVar1;
  char local_19 [5];
  int local_14;

  local_14 = __stack_chk_guard;
  local_19[0] = param_1;
  iVar1 = dm_acl_find_by_handle(*param_2);
  if ((local_19[0] == '\0' && iVar1 != 0) && (*(char *)(param_2 + 1) == '\x10')) {
    FUN_00264e04(iVar1,8,local_19);
  }
  else {
    local_19[0] = '/';
    FUN_00264e04(iVar1,9,local_19);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
