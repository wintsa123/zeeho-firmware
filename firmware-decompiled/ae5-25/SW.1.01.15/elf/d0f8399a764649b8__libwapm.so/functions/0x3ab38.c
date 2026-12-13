// 功能：功能未能确认；可见函数指针操作。
// 名称：EnableComponent
// 地址：0x3ab38
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::EnableComponent(bool) */

int __thiscall webrtc::ProcessingComponent::EnableComponent(ProcessingComponent *this,bool param_1)

{
  int iVar1;

  if ((param_1) && (this[0x15] == (ProcessingComponent)0x0)) {
    this[0x15] = (ProcessingComponent)0x1;
    iVar1 = (**(code **)(*(int *)this + 8))();
    if (iVar1 != 0) {
      this[0x15] = (ProcessingComponent)0x0;
    }
  }
  else {
    iVar1 = 0;
    this[0x15] = (ProcessingComponent)param_1;
  }
  return iVar1;
}
