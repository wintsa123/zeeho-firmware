// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x351c38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Utils::Array<unsigned char>**,
   std::vector<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned char>*>
   > >::__normal_iterator(Aws::Utils::Array<unsigned char>** const&) */

__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
::__normal_iterator(__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
                    *this,Array ***param_1)

{
  *(Array ***)this = *param_1;
  return this;
}
