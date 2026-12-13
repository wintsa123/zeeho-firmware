// 功能：析构 VideoRenderService 对象。
// 名称：~VideoRenderService
// 地址：0x13ecc
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoRenderService::~VideoRenderService() */

VideoRenderService * __thiscall VideoRenderService::~VideoRenderService(VideoRenderService *this)

{
  *(undefined ***)this = &PTR__VideoRenderService_00024e94;
  TransCaller::stall();
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  video::VideoRender::deInit();
  return this;
}
