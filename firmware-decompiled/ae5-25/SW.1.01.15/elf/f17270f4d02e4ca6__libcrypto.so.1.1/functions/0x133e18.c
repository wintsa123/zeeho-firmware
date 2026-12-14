// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getpid、CRYPTO_THREAD_get_current_id、clock_gettime、gettimeofday、time，根据条件分支处理。
// 名称：FUN_00133e18
// 地址：0x133e18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00133e18(undefined4 param_1)

{
  int iVar1;
  timespec local_30;
  __pid_t local_28;
  pthread_t pStack_24;
  time_t local_20;
  int iStack_1c;

  pStack_24 = *(pthread_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_1c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  local_28 = getpid();
  pStack_24 = CRYPTO_THREAD_get_current_id();
  iVar1 = clock_gettime(0,&local_30);
  if ((iVar1 == 0) || (iVar1 = gettimeofday((timeval *)&local_30,(__timezone_ptr_t)0x0), iVar1 == 0)
     ) {
    iStack_1c = local_30.tv_sec + (local_30.tv_nsec >> 0x1f);
  }
  else {
    local_30.tv_nsec = time((time_t *)0x0);
    iStack_1c = local_30.tv_nsec >> 0x1f;
  }
  local_20 = local_30.tv_nsec;
  FUN_00133368(param_1,&local_28,0x10,0);
  return;
}
