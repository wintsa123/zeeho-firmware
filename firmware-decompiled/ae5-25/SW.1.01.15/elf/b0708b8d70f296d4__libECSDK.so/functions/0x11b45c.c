// 功能：ECContext：设置 CarNavigatorName。
// 名称：setCarNavigatorName
// 地址：0x11b45c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011b498) */
/* WARNING: Removing unreachable block (ram,0x0011b49a) */
/* WARNING: Removing unreachable block (ram,0x0011b4a0) */
/* CarbitECSDK::ECContext::setCarNavigatorName(char const*) */

undefined4 __thiscall CarbitECSDK::ECContext::setCarNavigatorName(ECContext *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar2 = 0xfffffffe;
  }
  else {
    snprintf((char *)(this + 0x1304),0x40,"%s",param_1);
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar2;
}
