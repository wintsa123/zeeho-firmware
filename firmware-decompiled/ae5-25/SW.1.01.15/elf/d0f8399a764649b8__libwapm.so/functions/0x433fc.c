// 功能：实现 Construct：处理相关业务逻辑；调用 webrtc::ThreadPosix::Construct、pthread_attr_init，返回处理结果。
// 名称：Construct
// 地址：0x433fc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::Construct() */

int __thiscall webrtc::ThreadPosix::Construct(ThreadPosix *this)

{
  int iVar1;

  iVar1 = pthread_attr_init((pthread_attr_t *)(this + 0x5c));
  return -(uint)(iVar1 != 0);
}
