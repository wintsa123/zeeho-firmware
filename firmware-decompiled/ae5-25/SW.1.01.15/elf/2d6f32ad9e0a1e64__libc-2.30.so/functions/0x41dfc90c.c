// 功能：功能未能确认。
// 名称：posix_spawnattr_setschedparam
// 地址：0x41dfc90c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_setschedparam(posix_spawnattr_t *__attr,sched_param *__schedparam)

{
  (__attr->__sp).__sched_priority = __schedparam->__sched_priority;
  return 0;
}
