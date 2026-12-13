// 功能：功能未能确认；可见对 dm_acl_find_by_handle 的调用。
// 名称：dm_sm_hci_remote_host_supported_features
// 地址：0x2655a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_remote_host_supported_features(undefined4 param_1,char param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  char local_19 [5];
  int local_14;

  local_14 = __stack_chk_guard;
  local_19[0] = param_2;
  iVar1 = dm_acl_find_by_handle();
  if (iVar1 != 0) {
    if (local_19[0] == '\0') {
      if ((param_3 & 1) == 0) {
        uVar3 = 4;
      }
      else {
        uVar3 = 0xc;
      }
    }
    else {
      uVar3 = 4;
    }
    *(ushort *)(iVar1 + 0x48) = *(ushort *)(iVar1 + 0x48) | uVar3;
    uVar2 = FUN_00264fa4(iVar1);
    FUN_00264e04(iVar1,uVar2,local_19);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
