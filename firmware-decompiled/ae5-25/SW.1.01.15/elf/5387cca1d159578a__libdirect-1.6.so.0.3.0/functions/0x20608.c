// 功能：实现 direct_thread_set_name：设置、写入或发送数据；调用 pthread_once、__errno_location、errno2result、pthread_getspecific、direct_calloc，使用字符串 "direct_thread_set_name"，并访问全局量 DAT_000366e4，根据条件分支处理。
// 名称：direct_thread_set_name
// 地址：0x20608
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_thread_set_name(char *param_1)

{
  int iVar1;
  void *__pointer;
  char *pcVar2;
  pthread_t pVar3;
  int *piVar4;
  undefined4 uVar5;

  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar4 = __errno_location();
    errno2result(*piVar4);
  }
  __pointer = pthread_getspecific(DAT_000366e0);
  if (__pointer == (void *)0x0) {
    __pointer = direct_calloc(1,0x78);
    if (__pointer == (void *)0x0) {
      uVar5 = 0xfc;
      goto LAB_00015c90;
    }
    pVar3 = pthread_self();
    *(pthread_t *)((int)__pointer + 0x14) = pVar3;
    uVar5 = direct_gettid();
    *(undefined4 *)((int)__pointer + 0x18) = uVar5;
    pthread_setspecific(DAT_000366e0,__pointer);
  }
  pcVar2 = direct_strdup(param_1);
  if (pcVar2 != (char *)0x0) {
    if (*(void **)((int)__pointer + 4) != (void *)0x0) {
      direct_free(*(void **)((int)__pointer + 4));
    }
    *(char **)((int)__pointer + 4) = pcVar2;
    return;
  }
  uVar5 = 0x10d;
LAB_00015c90:
  direct_messages_warn("direct_thread_set_name","thread.c",uVar5,"out of memory");
  return;
}
