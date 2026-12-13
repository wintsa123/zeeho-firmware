// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x3d9fba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::~StlAllocator() */

StlAllocator<std::__detail::_Hash_node_base*> * __thiscall
Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::~StlAllocator
          (StlAllocator<std::__detail::_Hash_node_base*> *this)

{
  std::allocator<std::__detail::_Hash_node_base*>::~allocator
            ((allocator<std::__detail::_Hash_node_base*> *)this);
  return this;
}
