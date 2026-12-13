// 功能：通过过程链接表转发对 webrtc::ListWrapper::Erase 的调用。
// 名称：Erase
// 地址：0x25428
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::ListWrapper::Erase(ListWrapper *this,ListItem *param_1)

{
  Erase(this,param_1);
  return;
}
