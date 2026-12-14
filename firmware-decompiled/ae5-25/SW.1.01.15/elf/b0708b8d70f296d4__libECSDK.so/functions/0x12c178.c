// 功能：实现 reportLicenseAuthSuccess：处理相关业务逻辑；调用 CarbitECSDK::LicenseManager::reportLicenseAuthSuccess、ecLog、operator_new、memset、std::__cxx11::string::_M_assign，使用字符串 "DEBUG"，并访问全局量 DAT_0031804c，根据条件分支处理。
// 名称：reportLicenseAuthSuccess
// 地址：0x12c178
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::reportLicenseAuthSuccess(int, std::__cxx11::string const&) */

void __thiscall
CarbitECSDK::LicenseManager::reportLicenseAuthSuccess
          (LicenseManager *this,int param_1,string *param_2)

{
  int *__s;
  int iVar1;
  int local_20;
  int *local_1c;

  ecLog(1,1,"DEBUG","[LicenseManager]reportLicenseAuthSuccess channel = %d",
        *(undefined4 *)(this + 0xc0));
  __s = operator_new(0x20);
  memset(__s,0,0x20);
  iVar1 = *(int *)(this + 0xc0);
  __s[1] = (int)(__s + 3);
  *__s = param_1;
  __s[7] = iVar1;
  *(undefined1 *)(__s + 3) = 0;
  std::__cxx11::string::_M_assign((string *)(__s + 1),param_2);
  iVar1 = *(int *)(this + 0x28);
  local_20 = 0;
  local_1c = operator_new(0xc);
  *local_1c = (int)&DAT_0031804c;
  local_1c[1] = (int)__s;
  local_1c[2] = iVar1;
  std::thread::_M_start_thread((thread *)&local_20,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  std::thread::detach((thread *)&local_20);
  if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}
