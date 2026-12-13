// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x3c110c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Utils::Threading::ThreadTask**,
   std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> > >::base() const */

__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
::base(__normal_iterator<Aws::Utils::Threading::ThreadTask**,std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>>
       *this)

{
  return this;
}
