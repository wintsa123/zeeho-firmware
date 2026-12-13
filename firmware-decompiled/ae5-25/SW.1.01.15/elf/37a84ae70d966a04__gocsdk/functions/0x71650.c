// 功能：功能未能确认；可见对 gettimeofday 的调用。
// 名称：FUN_00071650
// 地址：0x71650
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00071650(undefined4 *param_1)

{
  undefined4 uVar1;
  timeval local_1c;
  int local_14;

  local_14 = __stack_chk_guard;
  FUN_00070154();
  *param_1 = &PTR_FUN_000af7d8;
  uVar1 = FUN_000716e8();
  param_1[0xd] = uVar1;
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  param_1[0xc] = local_1c.tv_sec;
  param_1[0xb] = local_1c.tv_sec;
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
