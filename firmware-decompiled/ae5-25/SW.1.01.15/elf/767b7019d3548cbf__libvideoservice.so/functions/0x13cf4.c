// 功能：析构 VideoDecoderService 对象。
// 名称：~VideoDecoderService
// 地址：0x13cf4
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoDecoderService::~VideoDecoderService() */

VideoDecoderService * __thiscall
VideoDecoderService::~VideoDecoderService(VideoDecoderService *this)

{
  ~VideoDecoderService(this);
  operator_delete(this,8);
  return this;
}
