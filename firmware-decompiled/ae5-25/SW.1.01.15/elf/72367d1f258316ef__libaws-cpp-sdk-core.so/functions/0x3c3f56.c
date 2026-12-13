// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x3c3f56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::~new_allocator() */

new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> * __thiscall
__gnu_cxx::new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>::~new_allocator
          (new_allocator<Aws::Auth::DefaultAWSCredentialsProviderChain> *this)

{
  return this;
}
