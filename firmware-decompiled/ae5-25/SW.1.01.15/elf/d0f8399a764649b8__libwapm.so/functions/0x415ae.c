// 功能：析构 FileWrapperImpl 对象。
// 名称：~FileWrapperImpl
// 地址：0x415ae
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::~FileWrapperImpl() */

FileWrapperImpl * __thiscall webrtc::FileWrapperImpl::~FileWrapperImpl(FileWrapperImpl *this)

{
  ~FileWrapperImpl(this);
  operator_delete(this,0x418);
  return this;
}
