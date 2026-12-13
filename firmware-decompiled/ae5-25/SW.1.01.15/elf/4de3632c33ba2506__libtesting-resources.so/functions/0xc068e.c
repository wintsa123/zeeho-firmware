// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0xc068e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string
   > >&&) */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,vector *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>(param_1);
  _M_move_assign(this,ptVar1);
  return this;
}
