// 功能：LicenseManager：读取 EncryptedBase64String。
// 名称：getEncryptedBase64String
// 地址：0x12b7fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::getEncryptedBase64String(void const*, int, void*, int&) */

undefined4 __thiscall
CarbitECSDK::LicenseManager::getEncryptedBase64String
          (LicenseManager *this,void *param_1,int param_2,void *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_1014;
  undefined1 auStack_1010 [4096];

  iStack_1014 = 0;
  iVar1 = encryptData(this,param_1,param_2,auStack_1010,&iStack_1014);
  if ((iVar1 != 0) ||
     (iVar1 = base64Encode(auStack_1010,iStack_1014,param_3,param_4), uVar2 = 0, iVar1 != 0)) {
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}
