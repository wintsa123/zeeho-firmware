// 功能：加锁后若 s_static_event_loop_group 非空，则用 ApiAllocator 删除 EventLoopGroup 实例并将静态指针清零。
// 名称：ReleaseStaticDefaultEventLoopGroup
// 地址：0x3e7d90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::ReleaseStaticDefaultEventLoopGroup() */

void Aws::Crt::ApiHandle::ReleaseStaticDefaultEventLoopGroup(void)

{
  EventLoopGroup *pEVar1;
  aws_allocator *paVar2;
  lock_guard<std::mutex> alStack_14 [4];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)s_lock_event_loop_group);
  pEVar1 = s_static_event_loop_group;
  if (s_static_event_loop_group != (EventLoopGroup *)0x0) {
    paVar2 = (aws_allocator *)ApiAllocator();
    Delete<Aws::Crt::Io::EventLoopGroup>(pEVar1,paVar2);
    s_static_event_loop_group = (EventLoopGroup *)0x0;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return;
}
