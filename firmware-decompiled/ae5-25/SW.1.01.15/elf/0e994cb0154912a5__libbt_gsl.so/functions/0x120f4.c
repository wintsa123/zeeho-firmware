// 功能：实现 GL_TimerCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、timer_create、strncpy、pthread_mutex_init，使用字符串 "[Bt_Stack][gl_timer]timer_settime,errno=%d "，并访问全局量 LAB_00012202，根据条件分支处理。
// 名称：GL_TimerCreate
// 地址：0x120f4
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4
GL_TimerCreate(char *param_1,int param_2,undefined4 param_3,int param_4,uint param_5,char param_6,
              int *param_7)

{
  sigval_t __dest;
  int iVar1;
  uint uVar2;
  int *piVar3;
  timer_t local_7c;
  itimerspec local_78;
  sigval_t local_68 [2];
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;

  if ((((param_1 != (char *)0x0) && (param_2 != 0)) && (param_7 != (int *)0x0)) &&
     (__dest.sival_ptr = malloc(0xa8), (char *)__dest.sival_int != (char *)0x0)) {
    memset(__dest.sival_ptr,0,0xa8);
    local_60 = 2;
    local_58 = 0;
    local_5c = FUN_0001207c + 1;
    local_68[0].sival_ptr = __dest.sival_ptr;
    iVar1 = timer_create(0,(sigevent *)local_68,&local_7c);
    if (iVar1 == 0) {
      strncpy(__dest.sival_ptr,param_1,0x20);
      *(int *)(__dest.sival_int + 0x24) = param_2;
      *(undefined4 *)(__dest.sival_int + 0x28) = param_3;
      *(timer_t *)(__dest.sival_int + 0x2c) = local_7c;
      *(uint *)(__dest.sival_int + 0x34) = param_5;
      *(char *)(__dest.sival_int + 0x50) = '\x01';
      *(char *)(__dest.sival_int + 0x30) = param_6;
      pthread_mutex_init((pthread_mutex_t *)(__dest.sival_int + 0x38),(pthread_mutexattr_t *)0x0);
      pthread_mutex_init((pthread_mutex_t *)(__dest.sival_int + 0x5c),(pthread_mutexattr_t *)0x0);
      pthread_cond_init((pthread_cond_t *)(__dest.sival_int + 0x78),(pthread_condattr_t *)0x0);
      if (param_4 == 0) {
LAB_00012202:
        *param_7 = __dest.sival_int;
        return 0;
      }
      local_78.it_value.tv_sec = param_5 / 1000;
      local_78.it_interval.tv_sec = local_78.it_value.tv_sec;
      if (param_6 == '\0') {
        local_78.it_interval.tv_sec = 0;
      }
      local_78.it_value.tv_nsec = (param_5 % 1000) * 1000000;
      local_78.it_interval.tv_nsec = local_78.it_value.tv_nsec;
      if (param_6 == '\0') {
        local_78.it_interval.tv_nsec = 0;
      }
      iVar1 = timer_settime(local_7c,0,&local_78,(itimerspec *)0x0);
      if (iVar1 == 0) goto LAB_00012202;
      uVar2 = logsystem_get_level();
      if (2 < uVar2) {
        piVar3 = __errno_location();
        printf("[Bt_Stack][gl_timer]timer_settime,errno=%d\n",*piVar3);
      }
      timer_delete(local_7c);
    }
    else {
      uVar2 = logsystem_get_level();
      if (2 < uVar2) {
        piVar3 = __errno_location();
        printf("[Bt_Stack][gl_timer]timer_create errno=%d\n",*piVar3);
      }
    }
    free(__dest.sival_ptr);
  }
  return 1;
}
