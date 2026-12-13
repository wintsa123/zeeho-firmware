// 功能：将调用转交给 Process，不传入参数。
// 名称：Run
// 地址：0x43270
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::Run(void*) */

void webrtc::EventPosix::Run(void *param_1)

{
  Process();
  return;
}
