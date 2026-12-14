// 功能：哈希表拷贝构造函数内使用的节点分配 lambda：针对一项 pair<const string,string> 调用 _M_allocate_node 完成节点内存分配与元素构造。
// 名称：operator()
// 地址：0x3bedc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_Hashtable(std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string
   > >, std::__detail::_Select1st, std::equal_to<std::__cxx11::string >,
   std::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true>
   const*)#1}::TEMPNAMEPLACEHOLDERVALUE(std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> const*) const */

_Hash_node * __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::
_Hashtable(std::_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>const&)
::
{lambda(std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const*)#1}
::operator()(_lambda_std____detail___Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>const___1_
             *this,_Hash_node *param_1)

{
  pair *ppVar1;
  _Hash_node *p_Var2;
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
  *this_00;

  this_00 = *(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
              **)this;
  ppVar1 = (pair *)__detail::
                   _Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                   ::_M_v((_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                           *)param_1);
  p_Var2 = __detail::
           _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           ::_M_allocate_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
                     (this_00,ppVar1);
  return p_Var2;
}
