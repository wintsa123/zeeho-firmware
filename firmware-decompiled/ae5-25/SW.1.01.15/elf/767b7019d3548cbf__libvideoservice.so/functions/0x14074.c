// 功能：构造 VideoRenderService 对象。
// 名称：VideoRenderService
// 地址：0x14074
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoRenderService::VideoRenderService() */

VideoRenderService * __thiscall VideoRenderService::VideoRenderService(VideoRenderService *this)

{
  TransCaller *this_00;

  *(undefined ***)this = &PTR__VideoRenderService_00024e94;
  video::VideoRender::init();
  this_00 = operator_new(0x24);
  TransCaller::TransCaller(this_00,(CalleeService *)this,-1,-1);
  *(TransCaller **)(this + 4) = this_00;
  TransCaller::run();
  return this;
}
