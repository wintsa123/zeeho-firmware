// 功能：加锁检查 s_static_default_host_resolver，若为空则确保默认 EventLoopGroup、以 1 个通道和 s_host_resolver_default_max_hosts 构造 DefaultHostResolver 并缓存。
// 名称：GetOrCreateStaticDefaultHostResolver
// 地址：0x3e7cac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::GetOrCreateStaticDefaultHostResolver() */

DefaultHostResolver * Aws::Crt::ApiHandle::GetOrCreateStaticDefaultHostResolver(void)

{
  DefaultHostResolver *pDVar1;
  aws_allocator *paVar2;
  EventLoopGroup *pEVar3;
  lock_guard<std::mutex> alStack_18 [4];
  int local_14;

  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)s_lock_default_host_resolver);
  if (s_static_default_host_resolver == (DefaultHostResolver *)0x0) {
    paVar2 = (aws_allocator *)ApiAllocator();
    pEVar3 = (EventLoopGroup *)GetOrCreateStaticDefaultEventLoopGroup();
    local_14 = 1;
    s_static_default_host_resolver =
         New<Aws::Crt::Io::DefaultHostResolver,Aws::Crt::Io::EventLoopGroup&,int,int&>
                   (paVar2,pEVar3,&local_14,&s_host_resolver_default_max_hosts);
  }
  pDVar1 = s_static_default_host_resolver;
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return pDVar1;
}
