// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2dc528
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>::~allocator() */

allocator<Aws::Auth::SimpleAWSCredentialsProvider> * __thiscall
std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>::~allocator
          (allocator<Aws::Auth::SimpleAWSCredentialsProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::~new_allocator
            ((new_allocator<Aws::Auth::SimpleAWSCredentialsProvider> *)this);
  return this;
}
