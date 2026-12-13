// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x3ee6aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_credentials_provider*>::~StlAllocator() */

StlAllocator<aws_credentials_provider*> * __thiscall
Aws::Crt::StlAllocator<aws_credentials_provider*>::~StlAllocator
          (StlAllocator<aws_credentials_provider*> *this)

{
  std::allocator<aws_credentials_provider*>::~allocator
            ((allocator<aws_credentials_provider*> *)this);
  return this;
}
