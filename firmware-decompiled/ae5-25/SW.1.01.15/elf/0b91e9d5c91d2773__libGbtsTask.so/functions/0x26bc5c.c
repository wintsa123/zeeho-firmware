// 功能：实现 sm_data_sign_stage1：转换、编码或序列化数据；调用 dm_sm_get_diversifier、FUN_0026ba70、sm_send_csrk_div_request、write_uint32、sm_send_csrk_counter_change_ind，操作全局量 LAB_0026bc96，根据条件分支处理，读写参数对象字段。
// 名称：sm_data_sign_stage1
// 地址：0x26bc5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_data_sign_stage1(undefined2 *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  int local_24;

  *(undefined1 *)(param_1 + 0xe) = 0;
  local_24 = __stack_chk_guard;
  *param_1 = 0x3dd;
  if (*(char *)(param_1 + 9) == '\0') {
    iVar1 = dm_sm_get_diversifier(param_1 + 2);
    if (iVar1 == 0) {
      FUN_0026ba70(param_1);
      sm_send_csrk_div_request(param_1 + 2);
      uVar2 = 0;
      goto LAB_0026bc96;
    }
    *param_2 = (short)iVar1;
    local_28 = (uint)(ushort)param_1[10] + *(int *)(param_1 + 0xc);
    write_uint32(&local_28,0x48bc98);
    smcb._4_4_ = smcb._4_4_ + 1;
    sm_send_csrk_counter_change_ind(0,smcb._4_4_);
  }
  else {
    iVar1 = dm_sm_get_csrk(param_2,param_1 + 2);
    if (iVar1 == 0) {
      FUN_0026ba70(param_1);
      sm_send_key_request(param_1 + 2,0,4,0);
      uVar2 = 0;
      goto LAB_0026bc96;
    }
  }
  uVar2 = 1;
  param_1[10] = param_1[10] + 4;
LAB_0026bc96:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
