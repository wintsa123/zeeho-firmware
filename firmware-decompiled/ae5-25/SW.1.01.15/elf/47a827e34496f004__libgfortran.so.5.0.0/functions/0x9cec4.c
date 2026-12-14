// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_0002298c、FUN_0009cbf4、pthread_mutex_init、pthread_mutex_lock，操作全局量 LAB_0009cc28_1，读写参数对象字段。
// 名称：FUN_0009cec4
// 地址：0x9cec4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009cf52) */

void FUN_0009cec4(void *param_1)

{
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;

  __mutex = (pthread_mutex_t *)FUN_0002298c(0x160);
  *(__pthread_mutex_s **)((int)param_1 + 0xc4) = &__mutex->__data;
  __mutex_00 = __mutex + 1;
  FUN_0009cbf4((int)__mutex + 0x98);
  FUN_0009cbf4((int)__mutex + 0xe8);
  pthread_mutex_init(__mutex_00,(pthread_mutexattr_t *)0x0);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  pthread_mutex_lock(__mutex_00);
  pthread_create((pthread_t *)((int)__mutex + 0x13c),(pthread_attr_t *)0x0,
                 (__start_routine *)&LAB_0009cc28_1,param_1);
  __mutex[2].__size[0] = '\x01';
  *(undefined4 *)((int)__mutex + 0x38) = 0xffffffff;
  __mutex[0xd].__data.__lock = 0;
  *(undefined4 *)((int)__mutex + 0x140) = 0;
  *(undefined4 *)((int)__mutex + 0x144) = 0;
  *(undefined4 *)((int)__mutex + 0x3c) = 0;
  *(undefined4 *)((int)__mutex + 0x40) = 0;
  *(undefined1 *)((int)__mutex + 0x15c) = 0;
  __mutex[0xe].__size[0] = '\0';
  *(undefined4 *)((int)__mutex + 0x154) = 0;
  FUN_0009cbf4(__mutex + 3);
  pthread_mutex_unlock(__mutex_00);
  return;
}
