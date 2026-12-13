// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b9820
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>::~allocator() */

allocator<Aws::Auth::InstanceProfileCredentialsProvider> * __thiscall
std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>::~allocator
          (allocator<Aws::Auth::InstanceProfileCredentialsProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::InstanceProfileCredentialsProvider>::~new_allocator
            ((new_allocator<Aws::Auth::InstanceProfileCredentialsProvider> *)this);
  return this;
}
