// 功能：解引用 reverse_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xc879a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,
   std::vector<testing::Environment*, std::allocator<testing::Environment*> > >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
::operator*(reverse_iterator<__gnu_cxx::__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>>
            *this)

{
  __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
  *this_00;
  undefined4 uVar1;
  undefined4 local_c;

  local_c = *(undefined4 *)this;
  this_00 = (__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
             *)__gnu_cxx::
               __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
               ::operator--((__normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
                             *)&local_c);
  uVar1 = __gnu_cxx::
          __normal_iterator<testing::Environment**,std::vector<testing::Environment*,std::allocator<testing::Environment*>>>
          ::operator*(this_00);
  return uVar1;
}
