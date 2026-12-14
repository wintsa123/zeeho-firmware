// 功能：实现 DestroyHandle：清理、释放相关资源或注销对象；调用 webrtc::HighPassFilterImpl::DestroyHandle、operator_delete，根据条件分支处理，返回处理结果。
// 名称：DestroyHandle
// 地址：0x3a152
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::HighPassFilterImpl::DestroyHandle(void*) const */

undefined4 __thiscall
webrtc::HighPassFilterImpl::DestroyHandle(HighPassFilterImpl *this,void *param_1)

{
  if (param_1 != (void *)0x0) {
    operator_delete(param_1,0x10);
  }
  return 0;
}
