// 功能：功能未能确认；可见对 lock_guard、ApiAllocator 的调用。
// 名称：GetOrCreateStaticDefaultEventLoopGroup
// 地址：0x3e7c3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::GetOrCreateStaticDefaultEventLoopGroup() */

EventLoopGroup * Aws::Crt::ApiHandle::GetOrCreateStaticDefaultEventLoopGroup(void)

{
  EventLoopGroup *pEVar1;
  aws_allocator *paVar2;
  lock_guard<std::mutex> alStack_18 [6];
  ushort local_12 [3];

  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)s_lock_event_loop_group);
  if (s_static_event_loop_group == (EventLoopGroup *)0x0) {
    paVar2 = (aws_allocator *)ApiAllocator();
    local_12[0] = 0;
    s_static_event_loop_group = New<Aws::Crt::Io::EventLoopGroup,unsigned_short>(paVar2,local_12);
  }
  pEVar1 = s_static_event_loop_group;
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return pEVar1;
}
