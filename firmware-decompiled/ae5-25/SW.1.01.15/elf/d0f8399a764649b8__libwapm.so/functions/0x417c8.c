// 功能：调用 operator_new 分配对象存储空间。
// 名称：Create
// 地址：0x417c8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapper::Create() */

FileWrapperImpl * webrtc::FileWrapper::Create(void)

{
  FileWrapperImpl *this;

  this = operator_new(0x418);
  FileWrapperImpl::FileWrapperImpl(this);
  return this;
}
