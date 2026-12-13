// 功能：ECContext：初始化 Transport。
// 名称：initTransport
// 地址：0x11b5e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b65e) */
/* CarbitECSDK::ECContext::initTransport() */

void __thiscall CarbitECSDK::ECContext::initTransport(ECContext *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this[0x1ac] = (ECContext)0x1;
  DataMemoryBarrier(0x1b);
  this[0x189] = (ECContext)0x1;
  DataMemoryBarrier(0x1b);
  std::__cxx11::string::_M_replace((string *)(this + 0x7c),0,*(uint *)(this + 0x80),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0x94),0,*(uint *)(this + 0x98),"",0);
  DataMemoryBarrier(0x1b);
  this[0x1ab] = (ECContext)0x0;
  DataMemoryBarrier(0x1b);
  this[0x298c] = (ECContext)0x1;
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return;
}
