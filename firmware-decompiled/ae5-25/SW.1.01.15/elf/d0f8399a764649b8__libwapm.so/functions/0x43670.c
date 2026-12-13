// 功能：构造 TracePosix 对象。
// 名称：TracePosix
// 地址：0x43670
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TracePosix::TracePosix() */

TracePosix * __thiscall webrtc::TracePosix::TracePosix(TracePosix *this)

{
  time_t tVar1;

  TraceImpl::TraceImpl((TraceImpl *)this);
  *(undefined ***)this = &PTR__TracePosix_0005bec0;
  tVar1 = time((time_t *)0x0);
  *(time_t *)(this + 0x2712c) = tVar1;
  *(undefined4 *)(this + 0x27130) = *(undefined4 *)(this + 0x2712c);
  return this;
}
