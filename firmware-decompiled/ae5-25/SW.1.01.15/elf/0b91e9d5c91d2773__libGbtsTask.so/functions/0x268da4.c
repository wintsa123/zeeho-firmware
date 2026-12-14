// 功能：实现 sm_pairing_timeout：执行同步、等待或加解锁操作；调用 sm_acl_from_pairing、dm_acl_find_by_tbdaddr_acl_type、__stack_chk_fail、sm_pairing_complete，根据条件分支处理，读写参数对象字段。
// 名称：sm_pairing_timeout
// 地址：0x268da4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_pairing_timeout(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_2 + 0x58) = 0;
  iVar1 = __stack_chk_guard;
  iVar2 = sm_acl_from_pairing(param_2);
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(iVar2 + 8,1);
  if (iVar2 != 0) {
    *(ushort *)(iVar2 + 0x48) = *(ushort *)(iVar2 + 0x48) | 0x200;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sm_pairing_complete(param_2,0xa2,0);
  return;
}
