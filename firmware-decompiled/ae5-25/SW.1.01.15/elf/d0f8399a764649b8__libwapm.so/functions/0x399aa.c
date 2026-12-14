// 功能：实现 DestroyHandle：清理、释放相关资源或注销对象；调用 webrtc::GainControlImpl::DestroyHandle，操作全局量 LAB_00025610，返回处理结果。
// 名称：DestroyHandle
// 地址：0x399aa
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::DestroyHandle(void*) const */

void __thiscall webrtc::GainControlImpl::DestroyHandle(GainControlImpl *this,void *param_1)

{
  (*(code *)&LAB_00025610)(param_1);
  return;
}
