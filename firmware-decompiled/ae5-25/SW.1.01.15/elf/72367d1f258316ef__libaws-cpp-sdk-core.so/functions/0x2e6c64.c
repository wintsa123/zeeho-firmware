// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::~StlAllocator 的调用。
// 名称：~StlAllocator
// 地址：0x2e6c64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<aws_host_address>::~StlAllocator(StlAllocator<aws_host_address> *this)

{
  ~StlAllocator(this);
  return;
}
