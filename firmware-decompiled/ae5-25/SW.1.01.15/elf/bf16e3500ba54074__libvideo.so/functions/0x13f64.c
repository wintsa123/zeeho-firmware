// 功能：析构 ClientUiRender 对象。
// 名称：~ClientUiRender
// 地址：0x13f64
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientUiRender::~ClientUiRender() */

ClientUiRender * __thiscall video::ClientUiRender::~ClientUiRender(ClientUiRender *this)

{
  ~ClientUiRender(this);
  operator_delete(this,0x20);
  return this;
}
