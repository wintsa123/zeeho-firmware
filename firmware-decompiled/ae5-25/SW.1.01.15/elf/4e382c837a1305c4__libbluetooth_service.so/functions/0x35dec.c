// 功能：通过过程链接表转发对 BT_GL_MutexUnlock 的调用。
// 名称：BT_GL_MutexUnlock
// 地址：0x35dec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void BT_GL_MutexUnlock(void)

{
  BT_GL_MutexUnlock();
  return;
}
