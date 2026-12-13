// 功能：ECContext：设置 Token。
// 名称：setToken
// 地址：0x11af54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011af76) */
/* CarbitECSDK::ECContext::setToken(unsigned int) */

void __thiscall CarbitECSDK::ECContext::setToken(ECContext *this,uint param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(uint *)(this + 0x18) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
