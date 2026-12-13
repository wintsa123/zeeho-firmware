// 功能：通过过程链接表转发对 std::__cxx11::list::push_back 的调用。
// 名称：push_back
// 地址：0x24c38
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>::
push_back(list<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *this,
         ProcessingComponent **param_1)

{
  push_back(this,param_1);
  return;
}
