// 功能：功能未能确认；可见对 pthread_getspecific 的调用。
// 名称：selfOrNull
// 地址：0x2d054
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::selfOrNull() */

void android::IPCThreadState::selfOrNull(void)

{
  if (DAT_0004886c == '\0') {
    return;
  }
  pthread_getspecific(DAT_00048868);
  return;
}
