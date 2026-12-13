// 功能：析构 VideoUiRenderService 对象。
// 名称：~VideoUiRenderService
// 地址：0x140d4
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoUiRenderService::~VideoUiRenderService() */

VideoUiRenderService * __thiscall
VideoUiRenderService::~VideoUiRenderService(VideoUiRenderService *this)

{
  *(undefined ***)this = &PTR__VideoUiRenderService_00024ebc;
  TransCaller::stall();
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
