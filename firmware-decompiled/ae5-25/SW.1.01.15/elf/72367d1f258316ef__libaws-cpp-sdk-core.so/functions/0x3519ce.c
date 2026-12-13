// 功能：解引用 __normal_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x3519ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Utils::Array<unsigned char>**,
   std::vector<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned char>*>
   > >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
::operator*(__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
            *this)

{
  return *(undefined4 *)this;
}
