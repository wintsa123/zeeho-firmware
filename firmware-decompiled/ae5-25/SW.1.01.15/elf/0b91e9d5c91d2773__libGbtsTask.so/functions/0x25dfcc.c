// 功能：实现 dm_sm_update_sign_counter：设置、写入或发送数据；调用 FUN_0025deec、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_update_sign_counter
// 地址：0x25dfcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_update_sign_counter(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = FUN_0025deec(&local_18,4,param_2);
  if ((iVar1 == 0) || (local_18 == 0)) {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
    *(int *)(local_18 + 0x10) = param_1 + 1;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
