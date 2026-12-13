// 功能：将调用转交给 Write。
// 名称：Write
// 地址：0x4178a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::FileWrapperImpl::Write(void const*, int) */

void __thiscall webrtc::FileWrapperImpl::Write(FileWrapperImpl *this,void *param_1,int param_2)

{
  Write(this + -4,param_1,param_2);
  return;
}
