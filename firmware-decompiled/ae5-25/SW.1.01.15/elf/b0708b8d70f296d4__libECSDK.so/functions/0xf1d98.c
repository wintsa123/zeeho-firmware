// 功能：ECSDKImp：读取 ECFuncHandle。
// 名称：getECFuncHandle
// 地址：0xf1d98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f1dbc) */
/* CarbitECSDK::ECSDKImp::getECFuncHandle() */

undefined4 __thiscall CarbitECSDK::ECSDKImp::getECFuncHandle(ECSDKImp *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = *(undefined4 *)(this + 0x60);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return uVar2;
}
