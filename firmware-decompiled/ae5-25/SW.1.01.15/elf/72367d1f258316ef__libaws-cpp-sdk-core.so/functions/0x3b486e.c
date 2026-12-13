// 功能：map：返回尾后迭代器。
// 名称：end
// 地址：0x3b486e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<int, std::pair<std::__cxx11::string, std::__cxx11::string >, std::less<int>,
   std::allocator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >
   >::end() */

undefined4 __thiscall
std::
map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::end(map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
      *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
          ::end((_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                 *)this);
  return uVar1;
}
