// 功能：实现 init：初始化、分配或创建对象并建立所需关联；调用 block、CarbitECSDK::ECContext::init、pthread_mutex_lock、std::__throw_system_error、DataMemoryBarrier，使用字符串 "easy_conn"，根据条件分支处理，读写参数对象字段。
// 名称：init
// 地址：0x11d4bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011d590) */
/* CarbitECSDK::ECContext::init() */

void __thiscall CarbitECSDK::ECContext::init(ECContext *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(undefined4 *)(this + 0x18) = 0;
  this[0x1ac] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  this[0x189] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x188] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x1aa] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  std::
  _Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  ::clear((_Hashtable<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *)(this + 0x18c));
  *(undefined4 *)(this + 0x20) = 0;
  **(undefined1 **)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  **(undefined1 **)(this + 100) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  **(undefined1 **)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  **(undefined1 **)(this + 0x94) = 0;
  this[0x2993] = (ECContext)0x1;
  this[0x298c] = (ECContext)0x1;
  this[0x298d] = (ECContext)0x1;
  memset(this + 0x12c0,0,0x40c);
  memset(this + 0x1b0,0,0x1110);
  memset(this + 0x16cc,0,0x1120);
  std::__cxx11::string::_M_replace
            ((string *)(this + 0x2a50),0,*(uint *)(this + 0x2a54),"easy_conn",9);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
