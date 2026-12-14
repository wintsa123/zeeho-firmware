// 功能：实现 Initialize：初始化、分配或创建对象并建立所需关联；调用 webrtc::GainControlImpl::Initialize、ProcessingComponent::Initialize、ProcessingComponent::is_component_enabled、ProcessingComponent::num_handles、_M_fill_assign，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Initialize
// 地址：0x3a054
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::Initialize() */

int __thiscall webrtc::GainControlImpl::Initialize(GainControlImpl *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = ProcessingComponent::Initialize();
  if ((iVar1 == 0) &&
     (iVar2 = ProcessingComponent::is_component_enabled((ProcessingComponent *)(this + 4)),
     iVar2 != 0)) {
    *(int *)(this + 0x48) = *(int *)(this + 0x2c) - *(int *)(this + 0x28) >> 1;
    uVar3 = ProcessingComponent::num_handles((ProcessingComponent *)(this + 4));
    std::vector<int,std::allocator<int>>::_M_fill_assign
              ((vector<int,std::allocator<int>> *)(this + 0x3c),uVar3,(int *)(this + 0x48));
    this[0x4c] = (GainControlImpl)0x0;
  }
  return iVar1;
}
