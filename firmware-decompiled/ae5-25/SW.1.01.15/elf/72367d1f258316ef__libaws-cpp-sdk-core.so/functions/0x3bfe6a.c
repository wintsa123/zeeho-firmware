// 功能：以常量范围遍历把 int→pair<string,string> 键值对逐个唯一插入红黑树：分配节点复用 _Alloc_node，跳过已存在键。
// 名称：_M_insert_range_unique<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const*>
// 地址：0x3bfe6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_same<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > >, std::iterator_traits<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const*>::value_type>::value, void>::type
   std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >,
   std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >,
   std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_M_insert_range_unique<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const*>(std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const*, std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::
_M_insert_range_unique<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const*>
          (_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,pair *param_1,pair *param_2)

{
  pair *local_20;
  _Alloc_node a_Stack_14 [4];
  undefined4 local_10;
  undefined4 local_c;

  _Alloc_node::_Alloc_node(a_Stack_14,(_Rb_tree *)this);
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 0x34) {
    local_c = end(this);
    _Rb_tree_const_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
    ::_Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                *)&local_10,(_Rb_tree_iterator *)&local_c);
    _M_insert_unique_<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&,std::_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>::_Alloc_node>
              (this,local_10,local_20,a_Stack_14);
  }
  return;
}
