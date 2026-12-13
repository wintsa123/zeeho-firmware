// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::~StlAllocator 的调用。
// 名称：~StlAllocator
// 地址：0x2ed2cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<aws_credentials_provider*>::~StlAllocator
          (StlAllocator<aws_credentials_provider*> *this)

{
  ~StlAllocator(this);
  return;
}
