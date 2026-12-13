// 功能：LicenseManager：停止 PXCCheck。
// 名称：stopPXCCheck
// 地址：0x12d868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012d8e2) */
/* WARNING: Removing unreachable block (ram,0x0012d8fe) */
/* WARNING: Removing unreachable block (ram,0x0012d900) */
/* WARNING: Removing unreachable block (ram,0x0012d906) */
/* CarbitECSDK::LicenseManager::stopPXCCheck() */

void CarbitECSDK::LicenseManager::stopPXCCheck(void)

{
  int iVar1;
  int *piVar2;

  ecLog(1,2,"INFO","[LicenseManager]stopPXCCheck");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (1 < (uint)(((int)(mLicenseManagerList._4_4_ - mLicenseManagerList._0_4_) >> 2) * -0x49249249))
  {
    for (piVar2 = *(int **)(mLicenseManagerList._0_4_ + 8); piVar2 != (int *)0x0;
        piVar2 = (int *)*piVar2) {
      while (*(int *)((LicenseManager *)piVar2[2] + 0x20) != 0) {
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) goto LAB_000e2628;
      }
      stopLicenseCheck((LicenseManager *)piVar2[2]);
    }
  }
LAB_000e2628:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return;
}
