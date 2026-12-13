// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator<unsigned_char*>
// 地址：0x306a34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
__normal_iterator<unsigned_char*>
          (__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
           *this,__normal_iterator *param_1)

{
  __normal_iterator<unsigned_char*>(this,param_1);
  return;
}
