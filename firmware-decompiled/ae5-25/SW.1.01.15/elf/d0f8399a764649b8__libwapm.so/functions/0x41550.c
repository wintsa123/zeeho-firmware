// 功能：功能未能确认；可见将 param_1 写入 this 偏移 0x10 处的操作。
// 名称：SetMaxFileSize
// 地址：0x41550
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::SetMaxFileSize(unsigned int) */

undefined4 __thiscall webrtc::FileWrapperImpl::SetMaxFileSize(FileWrapperImpl *this,uint param_1)

{
  *(uint *)(this + 0x10) = param_1;
  return 0;
}
