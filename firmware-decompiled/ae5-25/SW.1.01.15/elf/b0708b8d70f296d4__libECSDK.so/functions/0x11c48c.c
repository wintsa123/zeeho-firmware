// 功能：ECContext：读取 AppSupportFunction。
// 名称：getAppSupportFunction
// 地址：0x11c48c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c4b4) */
/* CarbitECSDK::ECContext::getAppSupportFunction() */

undefined8 __thiscall CarbitECSDK::ECContext::getAppSupportFunction(ECContext *this)

{
  undefined8 uVar1;
  int iVar2;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  uVar1 = *(undefined8 *)(this + 0x2a68);
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar1;
}
