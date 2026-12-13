// 功能：构造 insert_iterator 对象。
// 名称：insert_iterator
// 地址：0xc51de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   >::insert_iterator(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >&,
   __gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >) */

insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>> * __thiscall
std::insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::
insert_iterator(insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                *this,vector *param_1,undefined4 param_3)

{
  vector *pvVar1;

  pvVar1 = __addressof<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     (param_1);
  *(vector **)this = pvVar1;
  *(undefined4 *)(this + 4) = param_3;
  return this;
}
