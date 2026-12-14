// 功能：实现 Destroy：清理、释放相关资源或注销对象；调用 webrtc::ProcessingComponent::Destroy，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：Destroy
// 地址：0x3aa28
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::Destroy() */

void __thiscall webrtc::ProcessingComponent::Destroy(ProcessingComponent *this)

{
  while (*(int *)(this + 0xc) != *(int *)(this + 8)) {
    (**(code **)(*(int *)this + 0x24))(this,*(undefined4 *)(*(int *)(this + 0xc) + -4));
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + -4;
  }
  this[0x14] = (ProcessingComponent)0x0;
  return;
}
