// 功能：实现 configTransportInfo：处理相关业务逻辑；调用 CarbitECSDK::ECContext::configTransportInfo、pthread_mutex_lock、std::__throw_system_error、ecLog、pthread_mutex_unlock，使用字符串 "ERROR"，根据条件分支处理，返回处理结果。
// 名称：configTransportInfo
// 地址：0x11ef68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::configTransportInfo(int, int) */

undefined4 __thiscall
CarbitECSDK::ECContext::configTransportInfo(ECContext *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    piVar2 = (int *)std::__detail::
                    _Map_base<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                    ::operator[]((int *)(this + 0x29fc));
    *piVar2 = param_2;
    uVar3 = 0;
  }
  else {
    ecLog(1,4,"ERROR","not found key=%d,value=%d",param_1,param_2);
    uVar3 = 0xfffffffe;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar3;
}
