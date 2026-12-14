// 功能：实现 dm_sm_verify_counter：检查条件或比较数据并返回判断结果；调用 FUN_0025deec、__stack_chk_fail，根据条件分支处理。
// 名称：dm_sm_verify_counter
// 地址：0x25df80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_verify_counter(uint param_1,undefined4 param_2)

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
  else if (param_1 < *(uint *)(local_18 + 0x10)) {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
