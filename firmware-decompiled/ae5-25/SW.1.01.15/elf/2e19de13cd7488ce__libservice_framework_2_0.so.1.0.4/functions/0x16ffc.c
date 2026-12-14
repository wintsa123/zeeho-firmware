// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gnu_get_libc_version、strcmp、clock_gettime、sem_timedwait、sem_clockwait，使用字符串 "2.30"，根据条件分支处理，返回处理结果。
// 名称：FUN_00016ffc
// 地址：0x16ffc
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00016ffc(sem_t *param_1,int param_2)

{
  char *__s1;
  int iVar1;
  clockid_t __clock_id;
  undefined4 uVar2;
  timespec local_28;
  timespec local_20;

  __s1 = (char *)gnu_get_libc_version();
  if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"2.30"), iVar1 < 0)) {
    __clock_id = 0;
  }
  else {
    __clock_id = 1;
  }
  iVar1 = clock_gettime(__clock_id,&local_28);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    local_20.tv_nsec = param_2 * 1000000 + local_28.tv_nsec;
    local_20.tv_sec = local_28.tv_sec + local_20.tv_nsec / 1000000000;
    local_20.tv_nsec = local_20.tv_nsec % 1000000000;
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"2.30"), iVar1 < 0)) {
      iVar1 = sem_timedwait(param_1,&local_20);
    }
    else {
      iVar1 = sem_clockwait(param_1,1,&local_20);
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
