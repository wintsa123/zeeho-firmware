// 功能：map：返回元素数量。
// 名称：size
// 地址：0xc0ee4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, unsigned int, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, unsigned int> > >::size() const */

undefined4 __thiscall
std::
map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::size(map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
       *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
          ::size((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                  *)this);
  return uVar1;
}
