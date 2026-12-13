// 功能：功能未能确认；可见对 GL_SemaphoreTake、logsystem_get_level 的调用。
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
