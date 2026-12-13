// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2179b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::thread, std::allocator<std::thread> >::begin() */

undefined4 __thiscall
std::vector<std::thread,std::allocator<std::thread>>::begin
          (vector<std::thread,std::allocator<std::thread>> *this)

{
  undefined4 local_c;

  __gnu_cxx::__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
  __normal_iterator((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                     *)&local_c,(thread **)this);
  return local_c;
}
