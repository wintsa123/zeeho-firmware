// 功能：功能未能确认；可见对 ProcessingComponent::Initialize、ProcessingComponent::is_component_enabled 的调用。
// 名称：Initialize
// 地址：0x39314
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoCancellationImpl::Initialize() */

int __thiscall webrtc::EchoCancellationImpl::Initialize(EchoCancellationImpl *this)

{
  int iVar1;
  int iVar2;

  iVar1 = ProcessingComponent::Initialize();
  if ((iVar1 == 0) &&
     (iVar2 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4)),
     iVar2 != 0)) {
    this[0x34] = (EchoCancellationImpl)0x0;
  }
  return iVar1;
}
