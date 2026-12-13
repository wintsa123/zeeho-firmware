// 功能：析构 ProcessingComponent 对象。
// 名称：~ProcessingComponent
// 地址：0x3aadc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::~ProcessingComponent() */

ProcessingComponent * __thiscall
webrtc::ProcessingComponent::~ProcessingComponent(ProcessingComponent *this)

{
  *(undefined **)this = &DAT_0005bb2c;
  if (this[0x14] != (ProcessingComponent)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("initialized_ == false","src/modules/audio_processing/processing_component.cc",
                  0x1a,"virtual webrtc::ProcessingComponent::~ProcessingComponent()");
  }
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete(*(void **)(this + 8));
  }
  return this;
}
