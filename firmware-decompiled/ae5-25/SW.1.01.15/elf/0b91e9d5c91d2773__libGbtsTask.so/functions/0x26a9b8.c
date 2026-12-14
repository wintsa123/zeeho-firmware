// 功能：实现 sm_handle_key_request_rsp：解析输入并执行相应处理流程；调用 dm_sm_update_keys、sm_key_request_rsp、sm_find_by_tbdaddr、sm_acl_from_pairing、sm_start_encryption，根据条件分支处理，读写参数对象字段。
// 名称：sm_handle_key_request_rsp
// 地址：0x26a9b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_handle_key_request_rsp(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint local_40;
  uint local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;

  uVar1 = *(ushort *)(param_1 + 0x10);
  local_24 = __stack_chk_guard;
  local_3c = (uint)((ushort)*(undefined4 *)(param_1 + 0x14) & 0xfeff);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_40 = (uint)uVar1;
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar6 = param_1 + 4;
    local_38 = *(int *)(param_1 + 0x18);
    dm_sm_update_keys(iVar6,&local_40,2);
    uVar4 = *(uint *)(param_1 + 0x14);
    if (uVar4 == 3) {
      if (((uVar1 & 8) == 0) && ((*(ushort *)(param_1 + 0x18) & 0x3fff) == smcb._50_2_)) {
        sm_key_request_rsp(iVar6,1);
      }
      else {
        sm_key_request_rsp(iVar6,0);
      }
    }
    else if (uVar4 < 4) {
      if (uVar4 == 2) {
        puVar5 = *(undefined2 **)(param_1 + 0x18);
        iVar2 = sm_find_by_tbdaddr(iVar6);
        if (((iVar2 == 0) || (*(short *)(iVar2 + 4) == 0)) ||
           (iVar3 = sm_acl_from_pairing(), (int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x1f) < 0)) {
          if ((uVar1 & 8) != 0) {
            sm_key_request_rsp(iVar6,1,puVar5 + 5);
          }
        }
        else {
          sm_start_encryption(iVar2,puVar5 + 5,puVar5 + 1,*puVar5);
        }
      }
    }
    else if (uVar4 == 4) {
      sm_data_unsign_key_returned(iVar6,1);
    }
    else if (uVar4 == 0x103) {
      sm_data_unsign_key_returned(iVar6,0);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
