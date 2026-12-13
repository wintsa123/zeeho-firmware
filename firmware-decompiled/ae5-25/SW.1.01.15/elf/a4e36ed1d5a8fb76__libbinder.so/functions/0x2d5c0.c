// 功能：功能未能确认；可见对 pthread_key_create、pthread_getspecific 的调用。
// 名称：self
// 地址：0x2d5c0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::self() */

IPCThreadState * android::IPCThreadState::self(void)

{
  IPCThreadState *this;
  int iVar1;

  if (DAT_0004886c == '\0') {
    if (DAT_0004886d != '\0') {
      return (IPCThreadState *)0x0;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048870);
    if (DAT_0004886c == '\0') {
      iVar1 = pthread_key_create(&DAT_00048868,threadDestructor);
      if (iVar1 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048870);
        return (IPCThreadState *)0x0;
      }
      DAT_0004886c = '\x01';
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048870);
  }
  this = pthread_getspecific(DAT_00048868);
  if (this == (IPCThreadState *)0x0) {
    this = operator_new(0xa4);
    IPCThreadState(this);
  }
  return this;
}
