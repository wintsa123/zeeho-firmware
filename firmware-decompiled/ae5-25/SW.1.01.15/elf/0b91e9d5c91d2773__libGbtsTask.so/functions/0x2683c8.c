// 功能：实现 dm_acl_write_cached_clock_offset：设置、写入或发送数据；调用 block、FUN_00268310、__stack_chk_fail、DM_SendBDADDRCommandComplete，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_write_cached_clock_offset
// 地址：0x2683c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00260320) */

void dm_acl_write_cached_clock_offset(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = FUN_00268310(2,param_1 + 4,*(undefined2 *)(param_1 + 0xc));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendBDADDRCommandComplete(0x343,uVar2,0);
  return;
}
