// 功能：实现 dm_sm_handle_bonding_req：解析输入并执行相应处理流程；调用 dm_sm_update_device_link_key、Send_HCI_Delete_Stored_Link_Key、dm_acl_open、FUN_00264a18、FUN_00264e64，操作全局量 LAB_00266f94，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_bonding_req
// 地址：0x266f24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_bonding_req(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  puVar3 = param_1 + 1;
  local_1c = __stack_chk_guard;
  dm_sm_update_device_link_key(puVar3,0,0xfe);
  Send_HCI_Delete_Stored_Link_Key(param_1 + 2,4);
  local_1e = 0;
  local_20 = 1;
  iVar1 = dm_acl_open(puVar3,&local_20,0,0,&local_24);
  if (iVar1 != 2) {
    iVar1 = FUN_00264a18(local_24);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x29) = 0xfe;
      uVar5 = param_1[1];
      uVar4 = param_1[2];
      uVar2 = param_1[3];
      *(undefined4 *)(iVar1 + 4) = *param_1;
      *(undefined4 *)(iVar1 + 8) = uVar5;
      *(undefined4 *)(iVar1 + 0xc) = uVar4;
      *(undefined4 *)(iVar1 + 0x10) = uVar2;
      *(undefined4 *)(iVar1 + 0x14) = param_1[4];
      FUN_00264e64(local_24);
      goto LAB_00266f94;
    }
    dm_acl_close(local_24,0,0x13,0x4000);
  }
  FUN_00266ed8(puVar3,7);
LAB_00266f94:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
