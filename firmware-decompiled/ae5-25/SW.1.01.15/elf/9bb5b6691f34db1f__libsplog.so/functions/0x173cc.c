// 功能：将调用转交给 open64。
// 名称：getLogFd
// 地址：0x173cc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::getLogFd() */

void __thiscall splog::LogService::getLogFd(LogService *this)

{
  open64((char *)(this + 0x2c8),0);
  return;
}
