// 功能：将调用转交给 EventPosix::Create，不传入参数。
// 名称：Create
// 地址：0x41544
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventWrapper::Create() */

void webrtc::EventWrapper::Create(void)

{
  EventPosix::Create();
  return;
}
