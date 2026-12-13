// 功能：通过过程链接表转发对 webrtc::MapWrapper::Erase 的调用。
// 名称：Erase
// 地址：0x25fd8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::MapWrapper::Erase(MapItem *param_1)

{
  Erase(param_1);
  return;
}
