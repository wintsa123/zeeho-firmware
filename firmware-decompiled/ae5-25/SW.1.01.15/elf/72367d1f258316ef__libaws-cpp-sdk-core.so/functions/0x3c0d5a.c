// 功能：向“线程ID→std::thread 对象”哈希表就地构造并插入条目，接收 const thread::id& 与 thread 对象，返回节点迭代器及是否新增的布尔结果。
// 名称：emplace<std::thread::id_const&,std::thread>
// 地址：0x3c0d5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::pair<std::thread::id const, std::thread>, false,
   false>, bool> std::_Hashtable<std::thread::id, std::pair<std::thread::id const, std::thread>,
   std::allocator<std::pair<std::thread::id const, std::thread> >, std::__detail::_Select1st,
   std::equal_to<std::thread::id>, std::hash<std::thread::id>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::emplace<std::thread::id const&,
   std::thread>(std::thread::id const&, std::thread&&) */

id * std::
     _Hashtable<std::thread::id,std::pair<std::thread::id_const,std::thread>,std::allocator<std::pair<std::thread::id_const,std::thread>>,std::__detail::_Select1st,std::equal_to<std::thread::id>,std::hash<std::thread::id>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::emplace<std::thread::id_const&,std::thread>(id *param_1,thread *param_2)

{
  type *in_r2;
  type *in_r3;

  forward<std::thread::id_const&>(in_r2);
  forward<std::thread>(in_r3);
  _M_emplace<std::thread::id_const&,std::thread>(param_1,param_2);
  return param_1;
}
