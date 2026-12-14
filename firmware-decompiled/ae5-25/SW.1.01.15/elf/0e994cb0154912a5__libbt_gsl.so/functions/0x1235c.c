// 功能：实现 GL_TimerDisable：清理、释放相关资源或注销对象；调用 pthread_mutex_lock、timer_settime、pthread_mutex_unlock、logsystem_get_level、__errno_location，使用字符串 "[Bt_Stack][gl_timer]timer_settime,errno=%d "，根据条件分支处理，读写参数对象字段。
// 名称：GL_TimerDisable
// 地址：0x1235c
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_TimerDisable(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  pthread_mutex_t *__mutex;
  itimerspec local_20;

  if (param_1 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    local_20.it_interval.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_20.it_value.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_20.it_value.tv_nsec = *(long *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_20.it_interval.tv_sec = 0;
    iVar1 = timer_settime(*(timer_t *)(param_1 + 0x2c),0,&local_20,(itimerspec *)0x0);
    if (iVar1 == 0) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    pthread_mutex_unlock(__mutex);
    uVar2 = logsystem_get_level();
    if (2 < uVar2) {
      piVar3 = __errno_location();
      printf("[Bt_Stack][gl_timer]timer_settime,errno=%d\n",*piVar3);
    }
  }
  return 1;
}
