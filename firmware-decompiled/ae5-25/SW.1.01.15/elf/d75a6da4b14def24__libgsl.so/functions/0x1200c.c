// 功能：实现 GL_TaskCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、memset、pthread_attr_init、strerror、s，使用字符串 "[gsl][gsl]Err-%s(),line=%d: pthread_attr_init…"，并访问全局量 LAB_00012060，根据条件分支处理。
// 名称：GL_TaskCreate
// 地址：0x1200c
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4
GL_TaskCreate(char *param_1,int param_2,undefined4 param_3,uint param_4,size_t param_5,char param_6,
             undefined4 *param_7)

{
  undefined4 *__s;
  int iVar1;
  char *pcVar2;
  char *__format;
  undefined4 uVar3;
  sched_param local_50;
  pthread_attr_t pStack_4c;

  if (param_2 == 0) {
    return 1;
  }
  if (0x1f < param_4) {
    return 1;
  }
  __s = malloc(0xa8);
  if (__s == (undefined4 *)0x0) {
    return 1;
  }
  memset(__s,0,0xa8);
  iVar1 = pthread_attr_init(&pStack_4c);
  if (iVar1 != 0) {
    pcVar2 = strerror(iVar1);
    uVar3 = 0x122;
    __format = "[gsl][gsl]Err-%s(),line=%d: pthread_attr_init,err = %s\n\n";
    goto LAB_00012060;
  }
  printf("[gsl]pthread %s, StackSize =%d\n",param_1,param_5);
  if (param_5 != 0) {
    if (param_5 < 0x4000) {
      param_5 = 0x4000;
    }
    iVar1 = pthread_attr_setstacksize(&pStack_4c,param_5);
    if (iVar1 != 0) {
      pcVar2 = strerror(iVar1);
      printf("[gsl][gsl]Err-%s(),line=%d: pthread_attr_setstacksize,err = %s\n\n","GL_TaskCreate",
             0x131,pcVar2);
    }
  }
  *__s = 0;
  iVar1 = pthread_attr_setschedpolicy(&pStack_4c,2);
  if (iVar1 != 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_attr_setschedpolicy,err = %d\n\n","GL_TaskCreate",
           0x13f,iVar1);
  }
  iVar1 = sched_get_priority_min(2);
  if (iVar1 == -1) {
    uVar3 = 0x14a;
    pcVar2 = "[gsl][gsl]Err-%s(),line=%d: sched_get_priority_min,errno=%d\n\n";
    iVar1 = -1;
LAB_000120f4:
    printf(pcVar2,"GL_TaskCreate",uVar3,iVar1);
  }
  else {
    local_50.__sched_priority = (0x1f - param_4) + iVar1;
    iVar1 = pthread_attr_setschedparam(&pStack_4c,&local_50);
    if (iVar1 != 0) {
      uVar3 = 0x147;
      pcVar2 = "[gsl][gsl]Err-%s(),line=%d: pthread_attr_setschedparam,err=%d\n\n";
      goto LAB_000120f4;
    }
  }
  iVar1 = pthread_attr_setdetachstate(&pStack_4c,0);
  if (iVar1 != 0) {
    pcVar2 = strerror(iVar1);
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_attr_setdetachstate,err=%s\n\n","GL_TaskCreate",
           0x154,pcVar2);
  }
  strncpy((char *)(__s + 3),param_1,0x20);
  __s[2] = __s;
  __s[0xc] = param_2;
  __s[0xd] = param_3;
  if (param_6 == '\0') {
    __s[0x28] = 1;
  }
  pthread_mutex_init((pthread_mutex_t *)(__s + 0xf),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(__s + 0x15),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(__s + 0x1c),(pthread_condattr_t *)0x0);
  pthread_once((pthread_once_t *)&DAT_000230fc,(__init_routine *)&DAT_00011f19);
  *param_7 = __s;
  iVar1 = pthread_create(__s + 0xe,&pStack_4c,FUN_00011df4 + 1,__s);
  if (iVar1 == 0) {
    printf("[gsl]pthread create : threadid =%d\n",__s[0xe]);
    iVar1 = pthread_attr_destroy(&pStack_4c);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = strerror(iVar1);
    printf("[gsl][gsl]Err-%s(),line=%d: pthread_attr_destroy,err=%s\n\n","GL_TaskCreate",0x178,
           pcVar2);
    return 0;
  }
  pcVar2 = strerror(iVar1);
  uVar3 = 0x16e;
  __format = "[gsl][gsl]Err-%s(),line=%d: pthread_create,err=%s\n\n";
LAB_00012060:
  printf(__format,"GL_TaskCreate",uVar3,pcVar2);
  free(__s);
  return 1;
}
