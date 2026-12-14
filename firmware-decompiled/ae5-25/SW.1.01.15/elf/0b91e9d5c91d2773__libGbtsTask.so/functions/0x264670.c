// 功能：实现 dm_acl_find_by_bd_addr_void：查询、读取或获取所需数据；调用 tbdaddr_copy_from_public_bd_addr、dm_acl_find_by_tbdaddr_acl_type、__stack_chk_fail，根据条件分支处理。
// 名称：dm_acl_find_by_bd_addr_void
// 地址：0x264670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_find_by_bd_addr_void(undefined4 param_1)

{
  undefined1 auStack_20 [12];
  int local_14;

  local_14 = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_20,param_1);
  dm_acl_find_by_tbdaddr_acl_type(auStack_20,0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
