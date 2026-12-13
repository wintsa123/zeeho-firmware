// 功能：功能未能确认；可见对 logsystem_get_level、pthread_setspecific 的调用。
// 名称：FUN_00012850
// 地址：0x12850
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void FUN_00012850(void *param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  uVar1 = logsystem_get_level();
  if (5 < uVar1) {
    puts("[Bt_Stack][gl_task]to run thread cleanup");
  }
  iVar2 = pthread_setspecific(DAT_0002516c,(void *)0x0);
  if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    printf("[Bt_Stack][gl_task]pthread_setspecific,err=%d\n",iVar2);
  }
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x54));
  if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    printf("[Bt_Stack][gl_task]pthread_mutex_destroy,err=%d\n",iVar2);
  }
  iVar2 = pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x70));
  if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    printf("[Bt_Stack][gl_task]pthread_cond_destroy,err=%d\n",iVar2);
  }
  iVar2 = pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x3c));
  if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 2 < uVar1)) {
    printf("[Bt_Stack][gl_task]pthread_mutex_destroy,err=%d\n",iVar2);
  }
  free(param_1);
  return;
}
