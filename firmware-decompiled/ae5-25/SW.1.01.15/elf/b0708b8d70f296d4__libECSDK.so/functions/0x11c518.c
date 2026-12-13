// 功能：ECContext：检查 NotNetWorkLicense。
// 名称：checkNotNetWorkLicense
// 地址：0x11c518
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011c55a) */
/* WARNING: Removing unreachable block (ram,0x0011c55e) */
/* WARNING: Removing unreachable block (ram,0x0011c562) */
/* CarbitECSDK::ECContext::checkNotNetWorkLicense(CarbitECSDK::ECTransportType) */

ECContext __thiscall CarbitECSDK::ECContext::checkNotNetWorkLicense(ECContext *this,int param_2)

{
  int iVar1;
  ECContext EVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_2 == 8) {
    EVar2 = this[0x2920];
    if (EVar2 != (ECContext)0x0) goto LAB_0011c544;
  }
  else if (param_2 != 9) {
    EVar2 = (ECContext)0x1;
    goto LAB_0011c544;
  }
  EVar2 = (ECContext)0x0;
  if (*(int *)(this + 0x27fc) != 4) {
    EVar2 = (ECContext)0x1;
  }
LAB_0011c544:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return EVar2;
}
