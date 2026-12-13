// 功能：LicenseManager：删除 License。
// 名称：deleteLicense
// 地址：0x12b410
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012b434) */
/* CarbitECSDK::LicenseManager::deleteLicense(std::__cxx11::string const&) */

void CarbitECSDK::LicenseManager::deleteLicense(string *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)mLicenseFileMutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = haveLicense(param_1);
  if ((iVar1 != 0) && (iVar1 = remove(*(char **)param_1), iVar1 != 0)) {
    ecLog(1,4,"ERROR",
          "[LicenseManager]deleteLicense: failed to delete uuid license file, filePath %s",
          *(undefined4 *)param_1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseFileMutex);
  return;
}
