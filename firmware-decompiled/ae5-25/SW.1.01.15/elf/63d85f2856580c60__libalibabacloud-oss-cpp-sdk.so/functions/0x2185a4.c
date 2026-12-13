// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2185a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::thread*, std::vector<std::thread, std::allocator<std::thread> >
   >::__normal_iterator(std::thread* const&) */

__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>> * __thiscall
__gnu_cxx::__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
__normal_iterator(__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                  *this,thread **param_1)

{
  *(thread **)this = *param_1;
  return this;
}
