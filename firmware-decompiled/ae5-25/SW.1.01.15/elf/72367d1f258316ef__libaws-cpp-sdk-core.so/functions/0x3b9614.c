// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b9614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::~allocator() */

allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> * __thiscall
std::allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::~allocator
          (allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *this)

{
  __gnu_cxx::new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider>::~new_allocator
            ((new_allocator<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider> *)this);
  return this;
}
