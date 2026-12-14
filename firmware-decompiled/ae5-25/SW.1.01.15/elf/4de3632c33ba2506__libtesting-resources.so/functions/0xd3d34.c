// 功能：返回 vector<string> 迭代器前进 n 个元素后的新迭代器（底层 string* 指针加 n*0x18）。
// 名称：operator+
// 地址：0xd3d34
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
::operator+(__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
            *this,int param_1)

{
  undefined4 local_10;
  string *local_c;

  local_c = (string *)(param_1 * 0x18 + *(int *)this);
  __normal_iterator((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     *)&local_10,&local_c);
  return local_10;
}
