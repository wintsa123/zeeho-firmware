// 功能：std::_Hashtable<shared_ptr<TransferHandle>,...>::_M_deallocate_buckets：释放非内嵌的桶数组。
// 名称：_M_deallocate_buckets
// 地址：0x35cf2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::shared_ptr<Aws::Transfer::TransferHandle>,
   std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Identity,
   std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle> >,
   std::hash<std::shared_ptr<Aws::Transfer::TransferHandle> >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, true, true> >::_M_deallocate_buckets() */

void __thiscall
std::
_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
::_M_deallocate_buckets
          (_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
           *this)

{
  if (*(_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
        **)this == this + 0x18) {
    return;
  }
  operator_delete(*(_Hashtable<std::shared_ptr<Aws::Transfer::TransferHandle>,std::shared_ptr<Aws::Transfer::TransferHandle>,std::allocator<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Identity,std::equal_to<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::hash<std::shared_ptr<Aws::Transfer::TransferHandle>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,true,true>>
                    **)this);
  return;
}
