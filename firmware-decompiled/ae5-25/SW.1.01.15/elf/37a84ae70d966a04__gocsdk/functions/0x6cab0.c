// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084148、FUN_00086cc8、FUN_0006f598、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006cab0
// 地址：0x6cab0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006cab0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_1f28 [32];
  undefined1 auStack_1f08 [32];
  undefined1 auStack_1ee8 [960];
  undefined1 auStack_1b28 [960];
  undefined1 auStack_1768 [1920];
  undefined1 auStack_fe8 [1920];
  undefined1 auStack_868 [2116];
  int local_24;

  local_24 = __stack_chk_guard;
  FUN_00084148(param_1 + 0x940,auStack_1ee8,auStack_1b28,auStack_1768,auStack_fe8,
               *(undefined4 *)(param_1 + 0x10dc));
  FUN_00086cc8(auStack_1768,auStack_868,*(undefined4 *)(param_1 + 0x10d8),auStack_1f08,auStack_1f28)
  ;
  FUN_0006f598(8000,auStack_1f28,auStack_1f08,4,3,param_1 + 0x10c8,param_1 + 0x10d0,param_2,param_3)
  ;
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
