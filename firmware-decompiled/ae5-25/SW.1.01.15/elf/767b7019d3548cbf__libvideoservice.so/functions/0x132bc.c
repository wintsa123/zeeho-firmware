// 功能：析构 ServerRender 对象。
// 名称：~ServerRender
// 地址：0x132bc
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerRender::~ServerRender() */

ServerRender * __thiscall video::ServerRender::~ServerRender(ServerRender *this)

{
  *(undefined ***)this = &PTR_getVersion_00024d8c;
  video::VideoRender::~VideoRender((VideoRender *)this);
  return this;
}
