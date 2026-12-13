// 功能：功能未能确认；可见对 dm_acl_find_connected_by_bd_addr、tbdaddr_copy_from_public_bd_addr 的调用。
// 名称：dm_sm_handle_authenticate_req
// 地址：0x266cc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_authenticate_req(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [12];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = dm_acl_find_connected_by_bd_addr(param_1 + 1);
  if ((iVar1 == 0) || (iVar2 = FUN_00264a18(), iVar2 == 0)) {
    tbdaddr_copy_from_public_bd_addr(auStack_28,param_1 + 1);
    FUN_00266c70(auStack_28,0);
  }
  else {
    uVar4 = param_1[1];
    uVar3 = param_1[2];
    *(undefined4 *)(iVar2 + 4) = *param_1;
    *(undefined4 *)(iVar2 + 8) = uVar4;
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    FUN_00264e64(iVar1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
