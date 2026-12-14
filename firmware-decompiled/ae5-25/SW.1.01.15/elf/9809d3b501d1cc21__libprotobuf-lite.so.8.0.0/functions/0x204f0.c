// 功能：实现 Find：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedExtensionFinder::Find、__aeabi_uidivmod、_M_find_before_node，操作全局量 DAT_000373e0，根据条件分支处理，读写参数对象字段。
// 名称：Find
// 地址：0x204f0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedExtensionFinder::Find(int,
   google::protobuf::internal::ExtensionInfo*) */

undefined4 __thiscall
google::protobuf::internal::GeneratedExtensionFinder::Find
          (GeneratedExtensionFinder *this,int param_1,ExtensionInfo *param_2)

{
  _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *this_00;
  int *piVar1;
  uint extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_18;
  int local_14;

  this_00 = DAT_000373e0;
  if (DAT_000373e0 !=
      (_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
       *)0x0) {
    local_18 = *(int *)(this + 4);
    uVar6 = local_18 * 0xffff + param_1;
    local_14 = param_1;
    __aeabi_uidivmod(uVar6,*(undefined4 *)(DAT_000373e0 + 4));
    piVar1 = (int *)std::
                    _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                    ::_M_find_before_node(this_00,extraout_r1,(pair_conflict *)&local_18,uVar6);
    if ((piVar1 != (int *)0x0) && (iVar4 = *piVar1, iVar4 != 0)) {
      uVar2 = *(undefined4 *)(iVar4 + 0x10);
      uVar3 = *(undefined4 *)(iVar4 + 0x14);
      uVar5 = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)param_2 = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(param_2 + 4) = uVar2;
      *(undefined4 *)(param_2 + 8) = uVar3;
      *(undefined4 *)(param_2 + 0xc) = uVar5;
      return 1;
    }
  }
  return 0;
}
