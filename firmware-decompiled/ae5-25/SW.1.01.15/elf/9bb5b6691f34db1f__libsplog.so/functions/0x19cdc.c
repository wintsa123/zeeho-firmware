// 功能：实现 logBufFlushExit：复制、移动或整理数据；调用 splog::LogService::logBufFlushExit、fsync、close，根据条件分支处理，读写参数对象字段，返回处理结果。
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
