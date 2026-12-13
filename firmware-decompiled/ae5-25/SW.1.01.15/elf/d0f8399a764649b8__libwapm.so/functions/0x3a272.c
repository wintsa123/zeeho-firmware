// 功能：功能未能确认；可见对 AudioProcessingImpl::crit、ProcessingComponent::EnableComponent 的调用。
// 名称：Enable
// 地址：0x3a272
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::Enable(bool) */

undefined4 __thiscall webrtc::HighPassFilterImpl::Enable(HighPassFilterImpl *this,bool param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)AudioProcessingImpl::crit(*(AudioProcessingImpl **)(this + 0x20));
  (**(code **)(*piVar1 + 8))();
  uVar2 = ProcessingComponent::EnableComponent((ProcessingComponent *)(this + 4),param_1);
  (**(code **)(*piVar1 + 0xc))(piVar1);
  return uVar2;
}
