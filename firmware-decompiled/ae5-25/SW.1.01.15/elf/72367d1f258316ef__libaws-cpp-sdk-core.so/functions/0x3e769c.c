// 功能：返回 Aws::Crt 全局 ApiHandle 使用的 aws_allocator 指针（由其保存的默认分配器入口），供 CRT/JSON 对象统一分配内存。
// 名称：ApiAllocator
// 地址：0x3e769c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiAllocator() */

undefined4 Aws::Crt::ApiAllocator(void)

{
  return g_allocator;
}
