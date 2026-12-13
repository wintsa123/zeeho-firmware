// 功能：析构 VideoUiRenderService 对象。
// 名称：~VideoUiRenderService
// 地址：0x14100
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoUiRenderService::~VideoUiRenderService() */

VideoUiRenderService * __thiscall
VideoUiRenderService::~VideoUiRenderService(VideoUiRenderService *this)

{
  ~VideoUiRenderService(this);
  operator_delete(this,8);
  return this;
}
