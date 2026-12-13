// 功能：功能未能确认；可见对 lower_bound 的调用。
// 名称：lower_bound
// 地址：0xc5f96
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, unsigned int, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, unsigned int> >
   >::lower_bound(std::__cxx11::string const&) */

undefined4 __thiscall
std::
map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::lower_bound(map<std::__cxx11::string,unsigned_int,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
              *this,string *param_1)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
          ::lower_bound((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
                         *)this,param_1);
  return uVar1;
}
