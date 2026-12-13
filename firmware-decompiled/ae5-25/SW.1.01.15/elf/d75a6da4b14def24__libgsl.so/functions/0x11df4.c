// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_00011df4
// 地址：0x11df4
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011df4(void *param_1)

{
  pthread_t param2;
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;
  pthread_mutex_t *__mutex;
  __pthread_unwind_buf_t a_Stack_128 [6];

  if (param_1 != (void *)0x0) {
    param2 = pthread_self();
    *(pthread_t *)((int)param_1 + 0x38) = param2;
    printf("[gsl]to run thread handler,name=%s, id=%d \n",(char *)((int)param_1 + 0xc),param2);
    uVar1 = gettid();
    *(undefined4 *)((int)param_1 + 0xa4) = uVar1;
    iVar2 = gettid();
    printf("[gsl]get thread tid = %d\n",iVar2);
    iVar2 = pthread_setspecific(DAT_000230f8,param_1);
    if (iVar2 != 0) goto LAB_00011e74;
    while( true ) {
      iVar2 = pthread_detach(*(pthread_t *)((int)param_1 + 0x38));
      if (iVar2 != 0) {
        printf("[gsl][gsl]Err-%s(),line=%d: pthread_detach,err=%d\n\n","_gl_thread_handler",0xe8,
               iVar2);
      }
      iVar2 = __sigsetjmp(a_Stack_128,0);
      if (iVar2 == 0) break;
      FUN_00011f5c(param_1);
      __pthread_unwind_next(a_Stack_128);
      iVar2 = extraout_r3;
LAB_00011e74:
      printf("[gsl][gsl]Err-%s(),line=%d: pthread_setspecific,err=%d\n\n","_gl_thread_handler",0xe1,
             iVar2);
    }
    __pthread_register_cancel(a_Stack_128);
    __mutex = (pthread_mutex_t *)((int)param_1 + 0x54);
    pthread_mutex_lock(__mutex);
    while (*(int *)((int)param_1 + 0xa0) != 0) {
      iVar2 = pthread_cond_wait((pthread_cond_t *)((int)param_1 + 0x70),__mutex);
      if (iVar2 != 0) {
        printf("[gsl][gsl]Err-%s(),line=%d: pthread_cond_wait,err=%d\n\n","_gl_thread_handler",0xf1,
               iVar2);
      }
    }
    pthread_mutex_unlock(__mutex);
    prctl(0xf,(char *)((int)param_1 + 0xc));
    (**(code **)((int)param_1 + 0x30))(*(undefined4 *)((int)param_1 + 0x34));
    __pthread_unregister_cancel(a_Stack_128);
    FUN_00011f5c(param_1);
  }
  return 0;
}
