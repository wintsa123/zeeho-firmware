// 功能：set：返回尾后迭代器。
// 名称：end
// 地址：0xc0244
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::set<std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::__cxx11::string > >::end() const */

undefined4 __thiscall
std::set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::end(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
      *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
          ::end((_Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                 *)this);
  return uVar1;
}
