// 功能：析构 VideoUiRender 对象。
// 名称：~VideoUiRender
// 地址：0x139c8
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoUiRender::~VideoUiRender() */

VideoUiRender * __thiscall video::VideoUiRender::~VideoUiRender(VideoUiRender *this)

{
  ~VideoUiRender(this);
  operator_delete(this,0x18);
  return this;
}
