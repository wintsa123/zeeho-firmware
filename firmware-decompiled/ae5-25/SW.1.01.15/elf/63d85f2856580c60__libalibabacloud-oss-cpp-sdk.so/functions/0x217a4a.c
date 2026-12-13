// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x217a4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::thread*, std::vector<std::thread, std::allocator<std::thread> >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
operator*(__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>> *this
         )

{
  return *(undefined4 *)this;
}
