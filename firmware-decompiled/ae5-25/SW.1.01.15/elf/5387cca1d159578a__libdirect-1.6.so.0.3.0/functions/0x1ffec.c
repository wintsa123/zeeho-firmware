// 功能：实现 direct_mutex_unlock：执行同步、等待或加解锁操作；调用 pthread_mutex_unlock、__errno_location、errno2result，根据条件分支处理。
// 名称：direct_mutex_unlock
// 地址：0x1ffec
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_mutex_unlock(pthread_mutex_t *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  iVar1 = pthread_mutex_unlock(param_1);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2,extraout_r1,extraout_r2,param_4);
  return;
}
