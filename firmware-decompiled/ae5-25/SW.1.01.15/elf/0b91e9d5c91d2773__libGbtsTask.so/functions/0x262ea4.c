// 功能：实现 dm_acl_hci_disconnect_failure：清理、释放相关资源或注销对象；调用 dm_acl_find_by_handle、dm_acl_callback_closed、FUN_00262668、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_hci_disconnect_failure
// 地址：0x262ea4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_hci_disconnect_failure(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = dm_acl_find_by_handle();
  if (iVar3 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    sVar2 = dm_acl_callback_closed(iVar3,param_2);
    if ((*(ushort *)(iVar3 + 0x1a) & 0x18) == 0) {
      iVar4 = 0x48bc78;
    }
    else {
      iVar4 = 0x48bc80;
    }
    bVar5 = iVar1 == __stack_chk_guard;
    *(short *)(iVar4 + 6) = *(short *)(iVar4 + 6) - sVar2;
    *(undefined2 *)(iVar3 + 0x1e) = 0;
    if (bVar5) {
      FUN_00262668(iVar3,9);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
