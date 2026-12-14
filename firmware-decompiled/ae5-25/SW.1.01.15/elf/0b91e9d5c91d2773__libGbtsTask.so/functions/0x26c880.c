// 功能：实现 sm_aes_irk_distribute：处理相关业务逻辑；调用 block、FUN_0026be6c、__stack_chk_fail，根据条件分支处理。
// 名称：sm_aes_irk_distribute
// 地址：0x26c880
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026c8a2) */

void sm_aes_irk_distribute(undefined4 param_1)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_28 = 0;
  local_1c = __stack_chk_guard;
  local_24 = 0;
  local_20 = 0;
  local_2c = 1;
  FUN_0026be6c(&local_2c,0x48bcae,param_1,0,3);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
