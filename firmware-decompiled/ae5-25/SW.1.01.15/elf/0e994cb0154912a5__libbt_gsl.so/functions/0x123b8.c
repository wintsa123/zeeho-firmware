// 功能：实现 GL_TimerEnable：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、timer_settime、pthread_mutex_unlock、logsystem_get_level、__errno_location，使用字符串 "[Bt_Stack][gl_timer]timer_settime,errno=%d "，根据条件分支处理，读写参数对象字段。
// 名称：GL_TimerEnable
// 地址：0x123b8
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_TimerEnable(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  pthread_mutex_t *__mutex;
  itimerspec local_20;

  if (param_1 != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x38);
    pthread_mutex_lock(__mutex);
    local_20.it_value.tv_sec = *(uint *)(param_1 + 0x34) / 1000;
    local_20.it_value.tv_nsec = (*(uint *)(param_1 + 0x34) % 1000) * 1000000;
    local_20.it_interval.tv_nsec = local_20.it_value.tv_nsec;
    local_20.it_interval.tv_sec = local_20.it_value.tv_sec;
    if (*(char *)(param_1 + 0x30) == '\0') {
      local_20.it_interval.tv_sec = 0;
      local_20.it_interval.tv_nsec = 0;
    }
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
