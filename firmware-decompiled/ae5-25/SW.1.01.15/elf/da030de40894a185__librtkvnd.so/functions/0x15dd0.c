// 功能：通过过程链接表转发对 pthread_attr_getschedparam 的调用。
// 名称：pthread_attr_getschedparam
// 地址：0x15dd0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_attr_getschedparam(pthread_attr_t *__attr,sched_param *__param)

{
  int iVar1;

  iVar1 = pthread_attr_getschedparam(__attr,__param);
  return iVar1;
}
