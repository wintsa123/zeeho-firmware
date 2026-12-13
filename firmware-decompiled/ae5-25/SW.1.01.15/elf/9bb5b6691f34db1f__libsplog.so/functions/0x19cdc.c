// 功能：功能未能确认；可见对 fsync、close 的调用。
// 名称：logBufFlushExit
// 地址：0x19cdc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logBufFlushExit() */

void __thiscall splog::LogService::logBufFlushExit(LogService *this)

{
  if (*(int *)(this + 0x454) != -1) {
    fsync(*(int *)(this + 0x454));
    close(*(int *)(this + 0x454));
    *(undefined4 *)(this + 0x454) = 0xffffffff;
  }
  return;
}
