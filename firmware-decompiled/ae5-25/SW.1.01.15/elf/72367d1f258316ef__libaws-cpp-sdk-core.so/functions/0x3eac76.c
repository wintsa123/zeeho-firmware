// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3eac76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::JsonView>::StlAllocator(Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   const&) */

StlAllocator<Aws::Crt::JsonView> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::JsonView>::StlAllocator
          (StlAllocator<Aws::Crt::JsonView> *this,StlAllocator *param_1)

{
  std::allocator<Aws::Crt::JsonView>::allocator((allocator *)this);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
