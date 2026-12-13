// 功能：析构 NetworkDetector 对象。
// 名称：~NetworkDetector
// 地址：0x16b20
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* virtual thunk to service_utils::NetworkDetector::~NetworkDetector() */

void __thiscall service_utils::NetworkDetector::~NetworkDetector(NetworkDetector *this)

{
  ~NetworkDetector(this + *(int *)(*(int *)this + -0xc));
  return;
}
