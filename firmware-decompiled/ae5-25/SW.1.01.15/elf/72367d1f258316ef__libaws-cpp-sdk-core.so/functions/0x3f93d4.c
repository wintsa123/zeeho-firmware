// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3f93d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::StlAllocator(Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>
   const&) */

StlAllocator<Aws::Crt::Http::UnmanagedConnection> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::StlAllocator
          (StlAllocator<Aws::Crt::Http::UnmanagedConnection> *this,StlAllocator *param_1)

{
  std::allocator<Aws::Crt::Http::UnmanagedConnection>::allocator((allocator *)this);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
