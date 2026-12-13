// 功能：功能未能确认；可见刷新流缓冲区的操作。
// 名称：Flush
// 地址：0x415ee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::Flush() */

int __thiscall webrtc::FileWrapperImpl::Flush(FileWrapperImpl *this)

{
  int iVar1;

  if (*(FILE **)(this + 8) == (FILE *)0x0) {
    return -1;
  }
  iVar1 = fflush(*(FILE **)(this + 8));
  return iVar1;
}
