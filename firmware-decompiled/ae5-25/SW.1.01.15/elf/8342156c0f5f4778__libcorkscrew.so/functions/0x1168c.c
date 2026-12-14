// 功能：实现 unwind_backtrace_thread：处理相关业务逻辑；调用 gettid、unwind_backtrace、memset、sigemptyset、pthread_mutex_lock，操作全局量 DAT_00023124、LAB_0001175c，根据条件分支处理，包含循环遍历。
// 名称：unwind_backtrace_thread
// 地址：0x1168c
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

int unwind_backtrace_thread(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  sigset_t *__set;
  undefined4 uVar2;
  __pid_t _Var3;
  int iVar4;
  _union_1051 local_138;
  undefined1 auStack_134 [128];
  undefined4 local_b4;
  sigaction sStack_ac;

  iVar1 = gettid();
  if (iVar1 == param_1) {
    iVar1 = unwind_backtrace(param_2,param_3 + 1,param_4);
    return iVar1;
  }
  __set = memset(auStack_134,0,0x88);
  local_138.sa_handler = FUN_000115b0 + 1;
  local_b4 = 0x18000004;
  sigemptyset(__set);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00023124);
  uVar2 = acquire_my_map_info_list();
  iVar1 = sigaction(0x17,(sigaction *)&local_138,&sStack_ac);
  if (iVar1 != 0) {
    iVar1 = -1;
    goto LAB_0001175c;
  }
  DAT_00023140 = uVar2;
  DAT_00023144 = param_2;
  DAT_00023148 = param_3;
  DAT_0002314c = param_4;
  DAT_00023150 = iVar1;
  android_atomic_release_store(param_1,&DAT_0002313c);
  _Var3 = getpid();
  iVar1 = tgkill(_Var3,param_1,0x17);
  if (iVar1 == 0) {
    iVar1 = 0xfb;
    while (iVar4 = android_atomic_acquire_load(&DAT_0002313c), param_1 == iVar4) {
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) goto LAB_0001173c;
      usleep(1000);
    }
LAB_00011776:
    while (iVar4 == -1) {
      usleep(1000);
      iVar4 = android_atomic_acquire_load(&DAT_0002313c);
    }
    if (iVar4 != -2) goto LAB_0001174e;
    iVar1 = DAT_00023150;
  }
  else {
LAB_0001173c:
    iVar1 = android_atomic_acquire_cas(param_1,0xfffffffd,&DAT_0002313c);
    if (iVar1 != 0) {
      iVar4 = android_atomic_acquire_load(&DAT_0002313c);
      goto LAB_00011776;
    }
LAB_0001174e:
    iVar1 = -1;
  }
  sigaction(0x17,&sStack_ac,(sigaction *)0x0);
LAB_0001175c:
  release_my_map_info_list(uVar2);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00023124);
  return iVar1;
}
