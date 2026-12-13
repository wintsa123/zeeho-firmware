// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3f7dc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::StlAllocator(aws_allocator*) */

StlAllocator<Aws::Crt::Http::HttpClientStream> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::StlAllocator
          (StlAllocator<Aws::Crt::Http::HttpClientStream> *this,aws_allocator *param_1)

{
  std::allocator<Aws::Crt::Http::HttpClientStream>::allocator
            ((allocator<Aws::Crt::Http::HttpClientStream> *)this);
  *(aws_allocator **)this = param_1;
  return this;
}
