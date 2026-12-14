// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 GL_SemaphoreTake、logsystem_get_level、puts、GL_SemaphoreDelete、free，使用字符串 "[Bt_Stack][bt_gsl_timer]timer is about to be …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000133b0
// 地址：0x133b0
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void FUN_000133b0(void *param_1)

{
  uint uVar1;

  while( true ) {
    GL_SemaphoreTake(*(undefined4 *)((int)param_1 + 0xc),0xffffffff);
    if (*(int *)((int)param_1 + 0x18) == 1) break;
    (**(code **)((int)param_1 + 0x10))(*(undefined4 *)((int)param_1 + 0x14));
  }
  uVar1 = logsystem_get_level();
  if (3 < uVar1) {
    puts("[Bt_Stack][bt_gsl_timer]timer is about to be deleted instantly!");
  }
  if (*(int *)((int)param_1 + 0xc) != 0) {
    GL_SemaphoreDelete();
  }
  free(param_1);
  GL_TaskSelfDelete();
  return;
}
