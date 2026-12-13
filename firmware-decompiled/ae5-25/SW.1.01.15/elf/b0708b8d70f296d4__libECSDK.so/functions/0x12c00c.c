// 功能：LicenseManager：读取 SuccessCode。
// 名称：getSuccessCode
// 地址：0x12c00c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::getSuccessCode(char const*) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::getSuccessCode(LicenseManager *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 != '\0') {
    iVar1 = strcmp(param_1,"CHECK");
    if (iVar1 == 0) {
      if (*(int *)(this + 0x20) == 1) {
        return 0x1010;
      }
      if (*(int *)(this + 0x20) == 0) {
        return 0x2010;
      }
      iVar1 = strcmp(param_1,"DOWNLOAD");
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = strcmp(param_1,"DOWNLOAD");
      if (iVar1 == 0) {
        if (*(int *)(this + 0x20) == 1) {
          return 0x1030;
        }
        if (*(int *)(this + 0x20) == 0) {
          uVar2 = 0x2030;
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
    }
    iVar1 = strcmp(param_1,"REGISTER");
    if (iVar1 == 0) {
      if (*(int *)(this + 0x20) == 1) {
        uVar2 = 0x1020;
      }
      else {
        uVar2 = 0;
        if (*(int *)(this + 0x20) == 0) {
          uVar2 = 0x2020;
        }
      }
      return uVar2;
    }
  }
  return 0;
}
