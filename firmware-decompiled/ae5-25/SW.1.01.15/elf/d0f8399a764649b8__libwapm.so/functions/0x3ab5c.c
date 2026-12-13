// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：handle
// 地址：0x3ab5c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::handle(int) const */

undefined4 __thiscall webrtc::ProcessingComponent::handle(ProcessingComponent *this,int param_1)

{
  if (*(int *)(this + 0x18) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < num_handles_","src/modules/audio_processing/processing_component.cc",0x3c
                  ,"void* webrtc::ProcessingComponent::handle(int) const");
  }
  return *(undefined4 *)(*(int *)(this + 8) + param_1 * 4);
}
