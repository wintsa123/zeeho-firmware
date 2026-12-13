// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::StlAllocator 的调用。
// 名称：StlAllocator
// 地址：0x2f05c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::StlAllocator
          (StlAllocator<Aws::Crt::Http::HttpClientStream> *this,StlAllocator *param_1)

{
  StlAllocator(this,param_1);
  return;
}
