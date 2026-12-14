// 功能：实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 webrtc::EchoControlMobileImpl::Initialize、ProcessingComponent::is_component_enabled、ProcessingComponent::Initialize，根据条件分支处理，返回处理结果。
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
