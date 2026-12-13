// 功能：功能未能确认；可见对 sincosf 的调用。
// 名称：FUN_0005fe24
// 地址：0x5fe24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005fe24(float param_1)

{
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  int local_c;

  local_c = __stack_chk_guard;
  sincosf(param_1,&local_1c,&local_20);
  local_18 = local_20;
  local_14 = local_1c;
  local_10 = 0;
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
