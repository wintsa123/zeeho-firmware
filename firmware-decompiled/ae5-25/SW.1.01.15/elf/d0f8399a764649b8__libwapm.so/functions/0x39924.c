// 功能：功能未能确认；可见对 ProcessingComponent::is_component_enabled、ProcessingComponent::Initialize 的调用。
// 名称：Initialize
// 地址：0x39924
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::Initialize() */

undefined4 __thiscall webrtc::EchoControlMobileImpl::Initialize(EchoControlMobileImpl *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4));
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))();
    if (iVar1 != 32000) {
      uVar2 = ProcessingComponent::Initialize();
      return uVar2;
    }
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}
