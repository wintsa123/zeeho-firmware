// 功能：通过过程链接表转发对 std::_Hashtable::operator= 的调用。
// 名称：operator=
// 地址：0x2bcfc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void std::
     _Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
     ::operator=(_Hashtable *param_1,
                _lambda_std____detail___Hash_node<std::shared_ptr<Aws::Transfer::TransferHandle>,false>___1_
                *param_2)

{
  operator=(param_1,param_2);
  return;
}
