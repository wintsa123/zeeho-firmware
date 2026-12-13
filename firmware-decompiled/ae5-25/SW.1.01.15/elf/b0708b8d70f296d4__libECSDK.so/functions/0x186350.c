// 功能：ECTimerManager：移除 Timer。
// 名称：removeTimer
// 地址：0x186350
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00186394) */
/* CarbitECSDK::ECTimerManager::removeTimer(std::shared_ptr<CarbitECSDK::ECTimer>) */

void __thiscall CarbitECSDK::ECTimerManager::removeTimer(ECTimerManager *this,int *param_2)

{
  int iVar1;

  if (*param_2 == 0) {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::
  _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
  ::erase((shared_ptr *)(this + 0x18));
  SockUtil::send(*(int *)(this + 0x34),"0",1,(int *)0x0,false);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
