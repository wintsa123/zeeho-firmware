// 功能：析构 ServerRender 对象。
// 名称：~ServerRender
// 地址：0x132e4
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerRender::~ServerRender() */

ServerRender * __thiscall video::ServerRender::~ServerRender(ServerRender *this)

{
  ~ServerRender(this);
  operator_delete(this,0x2c);
  return this;
}
