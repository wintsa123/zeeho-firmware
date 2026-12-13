// 功能：在互斥锁保护下等待条件变量通知。
// 名称：GL_TimerDelete
// 地址：0x12224
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_TimerDelete(char *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *__format;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;
  itimerspec local_30;

  uVar1 = logsystem_get_level();
  if (3 < uVar1) {
    printf("[Bt_Stack][gl_timer]%s\n","GL_TimerDelete");
  }
  if (param_1 != (char *)0x0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    local_30.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_30.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_30.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_30.it_interval.tv_sec = 0;
    iVar2 = timer_settime(*(timer_t *)(param_1 + 0x2c),0,&local_30,(itimerspec *)0x0);
    if (iVar2 == 0) {
      do {
        __mutex_00 = (pthread_mutex_t *)(param_1 + 0x5c);
        do {
          if (*(uint *)(param_1 + 0x54) <= *(uint *)(param_1 + 0x58)) {
            iVar2 = timer_delete(*(timer_t *)(param_1 + 0x2c));
            if (iVar2 == 0) {
              pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x5c));
              param_1[0x2c] = -1;
              param_1[0x2d] = -1;
              param_1[0x2e] = -1;
              param_1[0x2f] = -1;
              pthread_mutex_unlock(__mutex);
              pthread_mutex_destroy(__mutex);
              free(param_1);
              return 0;
            }
            pthread_mutex_unlock(__mutex);
            uVar1 = logsystem_get_level();
            if (uVar1 < 3) {
              return 1;
            }
            piVar3 = __errno_location();
            iVar2 = *piVar3;
            __format = "[Bt_Stack][gl_timer]timer_delete,errno=%d\n";
            goto LAB_000122c2;
          }
          uVar1 = logsystem_get_level();
          if (3 < uVar1) {
            puts("[Bt_Stack][gl_timer]cond_wiat start!");
          }
          pthread_mutex_lock(__mutex_00);
          param_1[0x50] = '\0';
          iVar2 = pthread_cond_wait((pthread_cond_t *)(param_1 + 0x78),__mutex_00);
          if ((iVar2 != 0) && (uVar1 = logsystem_get_level(), 3 < uVar1)) {
            printf("[Bt_Stack][gl_timer]pthread_cond_wait,err=%d\n",iVar2);
          }
          pthread_mutex_unlock(__mutex_00);
          uVar1 = logsystem_get_level();
        } while (uVar1 < 4);
        printf("[Bt_Stack][gl_timer]%s timeout(%d - %d). \n\n",param_1,*(int *)(param_1 + 0x54),
               *(int *)(param_1 + 0x58));
      } while( true );
    }
    pthread_mutex_unlock(__mutex);
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      __format = "[Bt_Stack][gl_timer]timer_settime,errno=%d\n";
LAB_000122c2:
      printf(__format,iVar2);
    }
  }
  return 1;
}
