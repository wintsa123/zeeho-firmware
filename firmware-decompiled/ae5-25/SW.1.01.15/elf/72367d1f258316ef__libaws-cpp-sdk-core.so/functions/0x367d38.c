// 功能：对 std::vector<unsigned char> 迭代器执行 operator+，把元素偏移量加到内部指针并返回新迭代器。
// 名称：operator+
// 地址：0x367d38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
operator+(__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          *this,int param_1)

{
  undefined4 local_10;
  uchar *local_c;

  local_c = (uchar *)(param_1 + *(int *)this);
  __normal_iterator((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     *)&local_10,&local_c);
  return local_10;
}
