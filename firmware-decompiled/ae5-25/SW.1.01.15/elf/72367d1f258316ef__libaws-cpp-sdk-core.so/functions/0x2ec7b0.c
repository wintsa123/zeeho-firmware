// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::~StlAllocator 的调用。
// 名称：~StlAllocator
// 地址：0x2ec7b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::~StlAllocator
          (StlAllocator<std::__detail::_Hash_node_base*> *this)

{
  ~StlAllocator(this);
  return;
}
