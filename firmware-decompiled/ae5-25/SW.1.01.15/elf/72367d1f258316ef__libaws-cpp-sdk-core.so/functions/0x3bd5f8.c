// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3bd5f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::DefaultRetryQuotaContainer>::~allocator() */

allocator<Aws::Client::DefaultRetryQuotaContainer> * __thiscall
std::allocator<Aws::Client::DefaultRetryQuotaContainer>::~allocator
          (allocator<Aws::Client::DefaultRetryQuotaContainer> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::DefaultRetryQuotaContainer>::~new_allocator
            ((new_allocator<Aws::Client::DefaultRetryQuotaContainer> *)this);
  return this;
}
