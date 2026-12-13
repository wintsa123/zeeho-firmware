// 功能：构造 map 对象。
// 名称：map
// 地址：0x3b47ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<int, std::pair<std::__cxx11::string, std::__cxx11::string >, std::less<int>,
   std::allocator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >
   >::map(std::initializer_list<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > >, std::less<int> const&, std::allocator<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > const&) */

_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
* __thiscall
std::
map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::map(map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
      *this,undefined4 param_2,undefined4 param_3,allocator *param_4)

{
  map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  *this_00;
  pair *ppVar1;
  pair *ppVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  map<int,std::pair<std::__cxx11::string,std::__cxx11::string>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  *local_1c;
  allocator aaStack_14 [4];

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = this;
  allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::allocator
            (aaStack_14);
  _Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::_Rb_tree((less *)this,param_4);
  allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::~allocator
            ((allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>> *
             )aaStack_14);
  this_00 = local_1c;
  ppVar1 = (pair *)initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                   ::begin((initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                            *)&local_24);
  ppVar2 = (pair *)initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                   ::end((initializer_list<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                          *)&local_24);
  _Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
  ::
  _M_insert_range_unique<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const*>
            ((_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
              *)this_00,ppVar1,ppVar2);
  return (_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
          *)local_1c;
}
