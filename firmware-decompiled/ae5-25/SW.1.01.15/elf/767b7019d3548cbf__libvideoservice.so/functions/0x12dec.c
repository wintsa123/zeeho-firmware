// 功能：通过过程链接表转发对 video::ServerRender::~ServerRender 的调用。
// 名称：~ServerRender
// 地址：0x12dec
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

void __thiscall video::ServerRender::~ServerRender(ServerRender *this)

{
  ~ServerRender(this);
  return;
}
