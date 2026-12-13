// 功能：功能未能确认；可见对 FlushPutArea 的调用。
// 名称：sync
// 地址：0x391810
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ConcurrentStreamBuf::sync() */

undefined4 __thiscall Aws::Utils::Stream::ConcurrentStreamBuf::sync(ConcurrentStreamBuf *this)

{
  FlushPutArea(this);
  return 0;
}
