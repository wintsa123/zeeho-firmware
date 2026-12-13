// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3f7df8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::StlAllocator(Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>
   const&) */

StlAllocator<Aws::Crt::Http::HttpClientStream> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::StlAllocator
          (StlAllocator<Aws::Crt::Http::HttpClientStream> *this,StlAllocator *param_1)

{
  std::allocator<Aws::Crt::Http::HttpClientStream>::allocator((allocator *)this);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
