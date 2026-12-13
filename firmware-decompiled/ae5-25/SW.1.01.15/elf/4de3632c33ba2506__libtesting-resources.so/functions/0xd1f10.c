// 功能：vector：插入元素。
// 名称：insert
// 地址：0xd1f10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::insert(__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string&&) */

undefined4 __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::insert
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined4 param_2,string *param_3)

{
  type *ptVar1;
  undefined4 uVar2;

  ptVar1 = move<std::__cxx11::string&>(param_3);
  uVar2 = _M_insert_rval(this,param_2,ptVar1);
  return uVar2;
}
