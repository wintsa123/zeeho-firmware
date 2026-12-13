// 功能：C2PService：发送 AllCarInfo。
// 名称：sendAllCarInfo
// 地址：0xfe500
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000fe522) */
/* CarbitECSDK::C2PService::sendAllCarInfo() */

undefined4 __thiscall CarbitECSDK::C2PService::sendAllCarInfo(C2PService *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return 0;
}
