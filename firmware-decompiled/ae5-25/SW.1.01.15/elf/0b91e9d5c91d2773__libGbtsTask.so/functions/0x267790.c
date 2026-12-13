// 功能：功能未能确认；可见对 dm_sm_acl_closed 的调用。
// 名称：dm_sm_acl_opened
// 地址：0x267790
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_acl_opened(undefined4 param_1,char param_2)

{
  char local_19 [5];
  int local_14;

  local_14 = __stack_chk_guard;
  local_19[0] = param_2;
  if (param_2 != '\0') {
    FUN_00264e04(param_1,5,local_19);
    dm_sm_acl_closed(param_1,0x13);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
