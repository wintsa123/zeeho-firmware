// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3f796c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::StlAllocator() */

StlAllocator<Aws::Crt::Http::UnmanagedConnection> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::Http::UnmanagedConnection>::StlAllocator
          (StlAllocator<Aws::Crt::Http::UnmanagedConnection> *this)

{
  undefined4 uVar1;

  std::allocator<Aws::Crt::Http::UnmanagedConnection>::allocator
            ((allocator<Aws::Crt::Http::UnmanagedConnection> *)this);
  uVar1 = ApiAllocator();
  *(undefined4 *)this = uVar1;
  return this;
}
