// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x35195c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned char>*>
   >::end() */

undefined4 __thiscall
std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
end(vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
    *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
  ::__normal_iterator((__normal_iterator<Aws::Utils::Array<unsigned_char>**,std::vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>>
                       *)&local_c,(Array ***)(this + 4));
  return local_c;
}
