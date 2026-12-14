// 功能：实现 fusion_exit：处理相关业务逻辑；调用 fusion_shm_pool_destroy、direct_mutex_lock、direct_mutex_unlock、pthread_cond_signal、__errno_location，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_exit
// 地址：0x146ac
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_exit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  pthread_cond_t *__cond;

  iVar3 = param_1 + 0x240;
  __cond = (pthread_cond_t *)(param_1 + 0x2d8);
  fusion_shm_pool_destroy
            (param_1,*(undefined4 *)(*(int *)(param_1 + 8) + 0x53c),param_3,*(int *)(param_1 + 8),
             param_4);
  direct_mutex_lock(iVar3);
  *(undefined1 *)(param_1 + 0x18) = 1;
  direct_mutex_unlock(iVar3);
  iVar1 = pthread_cond_signal(__cond);
  if (iVar1 == 0) {
    iVar1 = pthread_cond_signal((pthread_cond_t *)(param_1 + 600));
  }
  else {
    piVar2 = __errno_location();
    errno2result(*piVar2);
    iVar1 = pthread_cond_signal((pthread_cond_t *)(param_1 + 600));
  }
  if (iVar1 == 0) {
    direct_mutex_deinit(iVar3);
    iVar1 = pthread_cond_destroy((pthread_cond_t *)(param_1 + 600));
  }
  else {
    piVar2 = __errno_location();
    errno2result(*piVar2);
    direct_mutex_deinit(iVar3);
    iVar1 = pthread_cond_destroy((pthread_cond_t *)(param_1 + 600));
  }
  if (iVar1 == 0) {
    direct_mutex_deinit(param_1 + 0x2c0);
    iVar1 = pthread_cond_destroy(__cond);
  }
  else {
    piVar2 = __errno_location();
    errno2result(*piVar2);
    direct_mutex_deinit(param_1 + 0x2c0);
    iVar1 = pthread_cond_destroy(__cond);
  }
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    errno2result(*piVar2);
  }
  direct_free(*(undefined4 *)(param_1 + 8));
  direct_free(param_1);
  direct_shutdown();
  return 0;
}
