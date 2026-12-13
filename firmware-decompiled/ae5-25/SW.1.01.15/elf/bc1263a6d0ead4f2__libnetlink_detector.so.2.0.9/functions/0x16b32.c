// 功能：析构 NetworkDetector 对象。
// 名称：~NetworkDetector
// 地址：0x16b32
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetworkDetector::~NetworkDetector() */

NetworkDetector * __thiscall service_utils::NetworkDetector::~NetworkDetector(NetworkDetector *this)

{
  ~NetworkDetector(this);
  operator_delete(this,0x68);
  return this;
}
