// 功能：功能未能确认；可见对 sem_post、__android_log_print 的调用。
// 名称：flushLogBufAll
// 地址：0x173a4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::flushLogBufAll() */

undefined4 __thiscall splog::LogService::flushLogBufAll(LogService *this)

{
  this[0x14] = (LogService)0x1;
  sem_post((sem_t *)(*(int *)(this + 0x10) + 0x30));
  __android_log_print(3,&DAT_0001bc28,"flush log buf success!\n");
  return 0;
}
