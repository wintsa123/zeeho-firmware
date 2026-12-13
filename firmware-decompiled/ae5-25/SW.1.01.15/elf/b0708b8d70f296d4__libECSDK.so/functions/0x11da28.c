// 功能：析构 ECContext 对象。
// 名称：~ECContext
// 地址：0x11da28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::~ECContext() */

ECContext * __thiscall CarbitECSDK::ECContext::~ECContext(ECContext *this)

{
  if (*(ECContext **)(this + 0x2a50) != this + 0x2a58) {
    operator_delete(*(ECContext **)(this + 0x2a50));
  }
  if (*(ECContext **)(this + 0x2a38) != this + 0x2a40) {
    operator_delete(*(ECContext **)(this + 0x2a38));
  }
  if (*(ECContext **)(this + 0x2a20) != this + 0x2a28) {
    operator_delete(*(ECContext **)(this + 0x2a20));
  }
  std::
  _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable((_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x29fc));
  if (*(ECContext **)(this + 0x29e0) != this + 0x29e8) {
    operator_delete(*(ECContext **)(this + 0x29e0));
  }
  if (*(ECContext **)(this + 0x29c4) != this + 0x29cc) {
    operator_delete(*(ECContext **)(this + 0x29c4));
  }
  if (*(ECContext **)(this + 0x29ac) != this + 0x29b4) {
    operator_delete(*(ECContext **)(this + 0x29ac));
  }
  if (*(ECContext **)(this + 0x2994) != this + 0x299c) {
    operator_delete(*(ECContext **)(this + 0x2994));
  }
  if (*(ECContext **)(this + 0x2924) != this + 0x292c) {
    operator_delete(*(ECContext **)(this + 0x2924));
  }
  if (*(ECContext **)(this + 0x2908) != this + 0x2910) {
    operator_delete(*(ECContext **)(this + 0x2908));
  }
  if (*(ECContext **)(this + 0x28f0) != this + 0x28f8) {
    operator_delete(*(ECContext **)(this + 0x28f0));
  }
  if (*(ECContext **)(this + 0x28d8) != this + 0x28e0) {
    operator_delete(*(ECContext **)(this + 0x28d8));
  }
  if (*(ECContext **)(this + 0x28c0) != this + 0x28c8) {
    operator_delete(*(ECContext **)(this + 0x28c0));
  }
  if (*(ECContext **)(this + 0x28a8) != this + 0x28b0) {
    operator_delete(*(ECContext **)(this + 0x28a8));
  }
  if (*(ECContext **)(this + 0x2890) != this + 0x2898) {
    operator_delete(*(ECContext **)(this + 0x2890));
  }
  if (*(ECContext **)(this + 0x2878) != this + 0x2880) {
    operator_delete(*(ECContext **)(this + 0x2878));
  }
  if (*(ECContext **)(this + 0x2860) != this + 0x2868) {
    operator_delete(*(ECContext **)(this + 0x2860));
  }
  if (*(ECContext **)(this + 0x2848) != this + 0x2850) {
    operator_delete(*(ECContext **)(this + 0x2848));
  }
  if (*(ECContext **)(this + 0x2830) != this + 0x2838) {
    operator_delete(*(ECContext **)(this + 0x2830));
  }
  if (*(ECContext **)(this + 0x2818) != this + 0x2820) {
    operator_delete(*(ECContext **)(this + 0x2818));
  }
  if (*(ECContext **)(this + 0x2800) != this + 0x2808) {
    operator_delete(*(ECContext **)(this + 0x2800));
  }
  if (*(void **)(this + 0x27f0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x27f0));
  }
  std::
  _Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::~_Hashtable((_Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)(this + 0x18c));
  if (*(ECContext **)(this + 0x170) != this + 0x178) {
    operator_delete(*(ECContext **)(this + 0x170));
  }
  if (*(ECContext **)(this + 0x158) != this + 0x160) {
    operator_delete(*(ECContext **)(this + 0x158));
  }
  if (*(ECContext **)(this + 0x13c) != this + 0x144) {
    operator_delete(*(ECContext **)(this + 0x13c));
  }
  if (*(ECContext **)(this + 0x124) != this + 300) {
    operator_delete(*(ECContext **)(this + 0x124));
  }
  if (*(ECContext **)(this + 0x10c) != this + 0x114) {
    operator_delete(*(ECContext **)(this + 0x10c));
  }
  if (*(ECContext **)(this + 0xf4) != this + 0xfc) {
    operator_delete(*(ECContext **)(this + 0xf4));
  }
  if (*(ECContext **)(this + 0xdc) != this + 0xe4) {
    operator_delete(*(ECContext **)(this + 0xdc));
  }
  if (*(ECContext **)(this + 0xc4) != this + 0xcc) {
    operator_delete(*(ECContext **)(this + 0xc4));
  }
  if (*(ECContext **)(this + 0xac) != this + 0xb4) {
    operator_delete(*(ECContext **)(this + 0xac));
  }
  if (*(ECContext **)(this + 0x94) != this + 0x9c) {
    operator_delete(*(ECContext **)(this + 0x94));
  }
  if (*(ECContext **)(this + 0x7c) != this + 0x84) {
    operator_delete(*(ECContext **)(this + 0x7c));
  }
  if (*(ECContext **)(this + 100) != this + 0x6c) {
    operator_delete(*(ECContext **)(this + 100));
  }
  if (*(ECContext **)(this + 0x4c) != this + 0x54) {
    operator_delete(*(ECContext **)(this + 0x4c));
  }
  if (*(ECContext **)(this + 0x34) != this + 0x3c) {
    operator_delete(*(ECContext **)(this + 0x34));
  }
  if (*(ECContext **)(this + 0x1c) != this + 0x24) {
    operator_delete(*(ECContext **)(this + 0x1c));
  }
  return this;
}
