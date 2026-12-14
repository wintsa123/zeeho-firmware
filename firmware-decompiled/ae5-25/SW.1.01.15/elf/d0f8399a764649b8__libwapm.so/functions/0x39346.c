// 功能：实现 num_handles_required：处理相关业务逻辑；调用 webrtc::EchoControlMobileImpl::num_handles_required，返回处理结果。
// 名称：num_handles_required
// 地址：0x39346
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::num_handles_required() const */

int __thiscall webrtc::EchoControlMobileImpl::num_handles_required(EchoControlMobileImpl *this)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x28))();
  iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x30))();
  return iVar1 * iVar2;
}
